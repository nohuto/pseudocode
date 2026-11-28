/*
 * XREFs of CharNextA @ 0x180024F90
 * Callers:
 *     StrStrA @ 0x180024180 (StrStrA.c)
 *     StrChrA_MB @ 0x180024250 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180024400 (_StrCmpNA.c)
 *     StrStrIA @ 0x180024590 (StrStrIA.c)
 *     StrRChrA @ 0x180024E60 (StrRChrA.c)
 *     PathFindFileNameA @ 0x180024EE0 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180025080 (StrChrIA.c)
 *     StrRStrIA @ 0x180086090 (StrRStrIA.c)
 *     StrCSpnA @ 0x1800B0D80 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800B0DF0 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800B1180 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800B11E0 (StrRChrIA.c)
 *     StrSpnA @ 0x1800B1270 (StrSpnA.c)
 *     StrTrimA @ 0x1800B1500 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800C3678 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800C3C90 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800C3D14 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800C40BC (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800C48E0 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800C4AC8 (StrSlash_0.c)
 *     PathAppendA @ 0x1800C4B80 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800C4DD0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800C4EA0 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x180086F48 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( v2 && IsDBCSLeadByte(*lpsz) )
    ++lpsz;
  result = (LPSTR)(lpsz + 1);
  if ( !*lpsz )
    return (LPSTR)lpsz;
  return result;
}
