/*
 * XREFs of IsDBCSLeadByte @ 0x180025E00
 * Callers:
 *     PathMatchSingleSpec @ 0x180023FC0 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x180024B70 (PathGetDriveNumberA.c)
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180024FC8 (ChrCmpA_inline.c)
 *     StrChrIA @ 0x180025080 (StrChrIA.c)
 *     ChrCmpIA @ 0x1800250F0 (ChrCmpIA.c)
 *     IsShortName_U @ 0x180025CB0 (IsShortName_U.c)
 *     CharUpperA @ 0x180027920 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180027970 (CharUpperBuffA.c)
 *     CharPrevA @ 0x1800677E0 (CharPrevA.c)
 *     CharLowerA @ 0x180067840 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180067930 (CharLowerBuffA.c)
 *     StrRStrIA @ 0x180086090 (StrRStrIA.c)
 *     VerpQueryValue16 @ 0x1800AB520 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800ACDB0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800ACE30 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800B11E0 (StrRChrIA.c)
 *     StrSpnA @ 0x1800B1270 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800C34C0 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800C36EC (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C3A68 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800C3D14 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800C3EF4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800C40BC (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800C4A40 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800C4EE0 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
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
