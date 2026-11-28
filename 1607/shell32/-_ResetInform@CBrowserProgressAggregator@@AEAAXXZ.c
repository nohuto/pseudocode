/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009C948
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18009C670 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18009C6F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18009C900 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     DPA_DeleteAllPtrs @ 0x18010B100 (DPA_DeleteAllPtrs.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
