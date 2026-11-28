/*
 * XREFs of ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800FA5E4
 * Callers:
 *     ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1800FA7B4 (-GrowBuffer@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z.c)
 *     ?GrowBuffer@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@AEAA_N_K@Z @ 0x1800FA880 (-GrowBuffer@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800FAB5C (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1800FB29C (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800FA628 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::AtlCrtErrorCheck(unsigned int nError)
{
  if ( nError )
  {
    if ( nError == 12 )
      ATL::AtlThrowImpl(-2147024882);
    if ( nError == 22 || nError == 34 )
      ATL::AtlThrowImpl(-2147024809);
    if ( nError != 80 )
      ATL::AtlThrowImpl(-2147467259);
  }
  return nError;
}
