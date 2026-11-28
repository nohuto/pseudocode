/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180296F78
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180297378 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180298040 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180298C14 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x18029AE08 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    v2 = v4;
  }
  return ATL::CSimpleStringT<unsigned short,0>::Append(a1, a2, v2);
}
