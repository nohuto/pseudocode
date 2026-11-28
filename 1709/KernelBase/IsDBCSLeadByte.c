/*
 * XREFs of IsDBCSLeadByte @ 0x180025E80
 * Callers:
 *     PathMatchSingleSpec @ 0x1800230E4 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x180024840 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x180025C30 (StrChrIA.c)
 *     ChrCmpIA @ 0x180025CA0 (ChrCmpIA.c)
 *     IsShortName_U @ 0x180025D38 (IsShortName_U.c)
 *     CharNextA @ 0x180025EC0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180025EF8 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x180068B10 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180068B60 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18006D480 (CharPrevA.c)
 *     CharLowerA @ 0x18006D4E0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x18006D5D0 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800ACD48 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800AE6C0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800AE740 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800B3080 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800B3110 (StrRStrIA.c)
 *     StrSpnA @ 0x1800B31D0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800C6260 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800C6530 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C68AC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800C6B58 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800C6D38 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800C6F00 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800C78D0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800C7D70 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  BOOL v1; // edx
  __int64 v3; // rcx
  int v4; // ecx

  v1 = 0;
  if ( gpACPHashN )
  {
    v3 = *(_QWORD *)(gpACPHashN + 48);
    if ( v3 )
      v4 = *(unsigned __int16 *)(v3 + 2LL * TestChar);
    else
      v4 = 0;
    LOBYTE(v1) = v4 != 0;
    return v1;
  }
  else
  {
    SetLastError_0(2u);
    return 0;
  }
}
