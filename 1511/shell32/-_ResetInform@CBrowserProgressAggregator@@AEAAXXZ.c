/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800B5A7C
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800B57D0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800B58B0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800B5AF0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_DeleteAllPtrs @ 0x18011B8D0 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetInform(CBrowserProgressAggregator *this)
{
  int i; // ebp
  _DWORD *v3; // rax
  struct _DPA *v4; // rcx
  struct _DSA *v5; // rcx
  PVOID Ptr; // rdi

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
