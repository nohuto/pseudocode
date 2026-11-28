/*
 * XREFs of CharNextA @ 0x180034BE0
 * Callers:
 *     PathFindFileNameA @ 0x1800336E0 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180034C20 (StrChrIA.c)
 *     StrRChrA @ 0x180055B40 (StrRChrA.c)
 *     StrStrIA @ 0x180055C80 (StrStrIA.c)
 *     StrStrA @ 0x180055DA0 (StrStrA.c)
 *     StrChrA_MB @ 0x180055E70 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180056028 (_StrCmpNA.c)
 *     StrRStrIA @ 0x180079880 (StrRStrIA.c)
 *     StrCSpnA @ 0x18009F6C0 (StrCSpnA.c)
 *     StrCSpnIA @ 0x18009F730 (StrCSpnIA.c)
 *     StrPBrkA @ 0x18009FAD0 (StrPBrkA.c)
 *     StrRChrIA @ 0x18009FB30 (StrRChrIA.c)
 *     StrSpnA @ 0x18009FBC0 (StrSpnA.c)
 *     StrTrimA @ 0x18009FE50 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800B0C70 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800B1298 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800B1320 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800B16E8 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800B1F80 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800B2164 (StrSlash_0.c)
 *     PathAppendA @ 0x1800B2220 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800B2470 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800B2540 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18007AAA0 (IsMBToWCSExtPresent.c)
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
