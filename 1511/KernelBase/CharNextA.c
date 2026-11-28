/*
 * XREFs of CharNextA @ 0x18000D160
 * Callers:
 *     StrStrIA @ 0x18000A310 (StrStrIA.c)
 *     StrRChrA @ 0x18000CC30 (StrRChrA.c)
 *     PathFindFileNameA @ 0x18000CE00 (PathFindFileNameA.c)
 *     StrChrIA @ 0x18000CEA0 (StrChrIA.c)
 *     StrStrA @ 0x18000DDF0 (StrStrA.c)
 *     StrChrA_MB @ 0x18000DEC0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x18000DF04 (_StrCmpNA.c)
 *     StrRStrIA @ 0x1800796F0 (StrRStrIA.c)
 *     StrCSpnA @ 0x1800A0660 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800A06D0 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800A0A00 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800A0A60 (StrRChrIA.c)
 *     StrSpnA @ 0x1800A0AF0 (StrSpnA.c)
 *     StrTrimA @ 0x1800A0D80 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800B1D80 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800B23A8 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800B2430 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     sub_1800B27F8 @ 0x1800B27F8 (sub_1800B27F8.c)
 *     PathRemoveBlanksA @ 0x1800B3080 (PathRemoveBlanksA.c)
 *     sub_1800B3264 @ 0x1800B3264 (sub_1800B3264.c)
 *     PathAppendA @ 0x1800B3320 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800B3570 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800B3640 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18007A890 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( v2 && IsDBCSLeadByte(*lpsz) )
    ++lpsz;
  if ( *lpsz )
    ++lpsz;
  return (LPSTR)lpsz;
}
