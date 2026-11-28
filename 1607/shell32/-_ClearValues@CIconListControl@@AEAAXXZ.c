/*
 * XREFs of ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18011F3C8
 * Callers:
 *     ??1CIconListControl@@EEAA@XZ @ 0x18011FCB8 (--1CIconListControl@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1801209E0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconListControl::_ClearValues(CIconListControl *this)
{
  CPropertyValue *v2; // rcx
  void (*v3)(void); // rax
  struct _DPA *v4; // rcx

  v2 = (CPropertyValue *)*((_QWORD *)this + 46);
  if ( v2 )
  {
    *((_QWORD *)this + 46) = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CPropertyValue::Release )
      CPropertyValue::Release(v2);
    else
      v3();
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 97) = 0;
  v4 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  CIconListControl::DestroyImagelists(this);
}
