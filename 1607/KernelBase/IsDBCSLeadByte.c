/*
 * XREFs of IsDBCSLeadByte @ 0x180034DE0
 * Callers:
 *     CharNextA @ 0x180034BE0 (CharNextA.c)
 *     StrChrIA @ 0x180034C20 (StrChrIA.c)
 *     IsShortName_U @ 0x180034C84 (IsShortName_U.c)
 *     ChrCmpIA @ 0x180034E20 (ChrCmpIA.c)
 *     ChrCmpA_inline @ 0x180055BB4 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x1800600C0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180060110 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x180063D90 (PathMatchSingleSpec.c)
 *     CharPrevA @ 0x1800650F0 (CharPrevA.c)
 *     CharLowerA @ 0x180065150 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180065240 (CharLowerBuffA.c)
 *     PathGetDriveNumberA @ 0x18006B250 (PathGetDriveNumberA.c)
 *     StrRStrIA @ 0x180079880 (StrRStrIA.c)
 *     VerpQueryValue16 @ 0x180099D38 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x18009B630 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18009B6B0 (IsCharUpperA.c)
 *     StrRChrIA @ 0x18009FB30 (StrRChrIA.c)
 *     StrSpnA @ 0x18009FBC0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800B0AC0 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B0CE8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800B1068 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800B1320 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800B1510 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800B16E8 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800B20E0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800B2580 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v2; // rcx

  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  return v2 && *(_WORD *)(v2 + 2LL * TestChar);
}
