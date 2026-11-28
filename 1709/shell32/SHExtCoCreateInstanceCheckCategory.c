/*
 * XREFs of SHExtCoCreateInstanceCheckCategory @ 0x180249E60
 * Callers:
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x18018FC18 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1803D7100 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegOpenKeyMergeWow64 @ 0x180044128 (SHRegOpenKeyMergeWow64.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExtCoCreateInstanceCheckCategory(
        struct _GUID *a1,
        const GUID *a2,
        IUnknown *a3,
        DWORD a4,
        int a5,
        IID *a6,
        LPVOID *a7)
{
  __int64 v11; // r8
  HKEY hKey; // [rsp+40h] [rbp-1E8h] BYREF
  OLECHAR v14[40]; // [rsp+50h] [rbp-1D8h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-188h] BYREF
  WCHAR SubKey[120]; // [rsp+F0h] [rbp-138h] BYREF

  *a7 = 0LL;
  StringFromGUID2(a1, sz, 39);
  StringFromGUID2(a2, v14, 39);
  StringCchPrintfW(SubKey, 117LL, L"CLSID\\%s\\Implemented Categories\\%s", sz, v14);
  if ( (int)SHRegOpenKeyMergeWow64(HKEY_CLASSES_ROOT, SubKey, v11, &hKey) < 0 )
    return 2147746065LL;
  RegCloseKey(hKey);
  return _SHCoCreateInstance(a1, a3, a4, 1, a5 | 2u, a6, a7);
}
