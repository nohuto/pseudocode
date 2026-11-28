/*
 * XREFs of ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800FA628
 * Callers:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800FA528 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800FA5E4 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1800FA648 (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV-$CAtlREMatchContext@VCAt.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800FC268 (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800FC2A4 (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x1800FC424 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

void __fastcall __noreturn ATL::AtlThrowImpl(HRESULT hr)
{
  unsigned int v1; // eax

  v1 = -1073741795;
  if ( hr == -2147024882 )
    v1 = -1073741801;
  ATL::_AtlRaiseException(v1, 0xC0000017);
  JUMPOUT(0x1800FA646LL);
}
