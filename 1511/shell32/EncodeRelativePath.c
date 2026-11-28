/*
 * XREFs of EncodeRelativePath @ 0x18008B4A0
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18008B658 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x1800C13DC (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180115E7C (-EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804CE860 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     sub_18008B580 @ 0x18008B580 (sub_18008B580.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     sub_1800F2BA0 @ 0x1800F2BA0 (sub_1800F2BA0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(unsigned __int16 *a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // [rsp+30h] [rbp-1098h]
  __int64 v9[3]; // [rsp+38h] [rbp-1090h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-1078h] BYREF

  sub_1800F2BA0((unsigned int)pszFile2, 2084, 0, a5, 2147483646LL);
  if ( !(unsigned int)sub_18008B580(pszFile2, (__int64)v9) )
    return StringCchCopyW(a1, a2, pszFile2);
  SHStringFromGUIDW(v9, a1, (unsigned int)a2);
  return StringCchCatW(a1, a2, &pszFile2[v8]);
}
