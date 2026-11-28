/*
 * XREFs of CharNextA @ 0x180025EC0
 * Callers:
 *     StrStrIA @ 0x1800248F0 (StrStrIA.c)
 *     StrRChrA @ 0x1800259C0 (StrRChrA.c)
 *     PathFindFileNameA @ 0x180025B90 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180025C30 (StrChrIA.c)
 *     StrStrA @ 0x180028340 (StrStrA.c)
 *     StrChrA_MB @ 0x180028410 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x1800297F8 (_StrCmpNA.c)
 *     StrCSpnA @ 0x1800B2C20 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800B2C90 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800B3020 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800B3080 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800B3110 (StrRStrIA.c)
 *     StrSpnA @ 0x1800B31D0 (StrSpnA.c)
 *     StrTrimA @ 0x1800B3450 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800C64BC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800C6AD4 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800C6B58 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800C6F00 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800C7770 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800C7958 (StrSlash_0.c)
 *     PathAppendA @ 0x1800C7A10 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800C7C60 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800C7D30 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E80 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1800847AC (IsMBToWCSExtPresent.c)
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
