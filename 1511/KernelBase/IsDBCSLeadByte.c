/*
 * XREFs of IsDBCSLeadByte @ 0x18000D120
 * Callers:
 *     PathGetDriveNumberA @ 0x18000B970 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x18000CEA0 (StrChrIA.c)
 *     ChrCmpIA @ 0x18000CF10 (ChrCmpIA.c)
 *     IsShortName_U @ 0x18000CFBC (IsShortName_U.c)
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18000D19C (ChrCmpA_inline.c)
 *     sub_18000FA94 @ 0x18000FA94 (sub_18000FA94.c)
 *     CharUpperA @ 0x18000FD90 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18000FDE0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x180062E80 (CharPrevA.c)
 *     CharLowerA @ 0x180062EE0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180062FD0 (CharLowerBuffA.c)
 *     StrRStrIA @ 0x1800796F0 (StrRStrIA.c)
 *     VerpQueryValue16 @ 0x18009B4A8 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x18009C9A0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18009CA20 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800A0A60 (StrRChrIA.c)
 *     StrSpnA @ 0x1800A0AF0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800B1BD0 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B1DF8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800B2178 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800B2430 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800B2620 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     sub_1800B27F8 @ 0x1800B27F8 (sub_1800B27F8.c)
 *     SHTruncateString @ 0x1800B31E0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800B3680 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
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
