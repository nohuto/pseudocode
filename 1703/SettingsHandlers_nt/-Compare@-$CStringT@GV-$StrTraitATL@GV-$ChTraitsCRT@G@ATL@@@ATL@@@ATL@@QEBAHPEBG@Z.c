/*
 * XREFs of ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18023ADF8 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x18023B618 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18023B6A0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x18023BD74 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023C3A0 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18023D390 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x18023E09C (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800544C0 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
        unsigned __int16 **a1,
        __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 *v3; // rcx
  __int64 v4; // r8
  unsigned __int16 v5; // dx

  result = 0LL;
  if ( !a2 )
    ATL::AtlThrowImpl(-2147467259);
  v3 = *a1;
  v4 = a2 - (_QWORD)v3;
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 != *(unsigned __int16 *)((char *)v3 + v4) )
      break;
    ++v3;
    if ( !v5 )
      return result;
  }
  return v5 < *(unsigned __int16 *)((char *)v3 + v4) ? -1 : 1;
}
