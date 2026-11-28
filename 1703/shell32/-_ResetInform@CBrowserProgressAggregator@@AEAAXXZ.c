/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180087368
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180086ED0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180087140 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180087180 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180095430 (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     DPA_DeleteAllPtrs @ 0x1800C2B40 (DPA_DeleteAllPtrs.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  int i; // edi
  _DWORD *v3; // rax
  struct _DPA *v4; // rcx
  struct _DSA *v5; // rcx
  PVOID Ptr; // rax

  if ( *((_QWORD *)this + 19) )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 19);
    if ( v5 )
      g_pfn_DSA_DeleteAllItems(v5);
  }
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 18);
    if ( v3 )
      LODWORD(v3) = *v3;
    v4 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( i >= (int)v3 )
      break;
    Ptr = g_pfn_DPA_GetPtr(v4, i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
}
