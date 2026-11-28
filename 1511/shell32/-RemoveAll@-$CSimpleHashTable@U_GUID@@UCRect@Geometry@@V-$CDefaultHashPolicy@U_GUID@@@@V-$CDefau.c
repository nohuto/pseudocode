/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C2784
 * Callers:
 *     ?Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x180213070 (-Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C0BD8 (--1CItemLayoutResolver@@UEAA@XZ.c)
 *     ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C35E8 (-_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ.c)
 *     ??_ECCellArrayManager@@UEAAPEAXI@Z @ 0x1805CADD0 (--_ECCellArrayManager@@UEAAPEAXI@Z.c)
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CAE80 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805CC0F0 (-_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 36 * i) == 1 )
      {
        *(_DWORD *)(v3 + 36 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
