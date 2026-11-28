/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x1804E74EC
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1804E4D68 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7E40 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1804E4F88 (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 */

void __fastcall CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi
  CPlayToCharmSessionState *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(CPlayToCharmSessionState **)(*a1 + 8 * i);
    if ( v3 )
      CPlayToCharmSessionState::`scalar deleting destructor'(v3);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
