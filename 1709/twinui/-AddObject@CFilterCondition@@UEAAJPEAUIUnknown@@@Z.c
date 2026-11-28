/*
 * XREFs of ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1801B3C80
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1801B4F50 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180021DA0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B6E90 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterCondition::AddObject(CFilterCondition *this, IUnknown *punkFilter)
{
  int v4; // ebx
  ICondition *v5; // rax
  IFilterCondition *pfc; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147024882;
  if ( this->_pc || (v5 = (ICondition *)g_pfn_DPA_Create(8), (this->_pc = v5) != 0LL) )
  {
    v4 = punkFilter->QueryInterface(punkFilter, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&pfc);
    if ( v4 >= 0 )
    {
      if ( DPA_InsertPtr((_DPA *)this->_pc, 0x7FFFFFFF, pfc) == -1 )
      {
        v4 = -2147024882;
        pfc->Release(pfc);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
