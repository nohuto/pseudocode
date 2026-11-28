/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180066B6C
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180066960 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180066A30 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180066BC0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DSA_DeleteAllItems @ 0x1800BC960 (DSA_DeleteAllItems.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     DPA_DeleteAllPtrs @ 0x1804B4E70 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  int i; // edi
  _DWORD *v3; // rax
  int v4; // ecx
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
    v4 = v3 ? *v3 : 0;
    if ( i >= v4 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 18), i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v3 )
    g_pfn_DPA_DeleteAllPtrs(*((HDPA *)this + 18));
}
