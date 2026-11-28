/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x18027FEB4
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x18027FC08 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  bool v2; // di
  struct IShellItem2Vtbl *lpVtbl; // rax
  const WCHAR *ExtensionW; // rax
  LSTATUS ValueW; // eax
  WCHAR v6; // cx
  bool v7; // sf
  const WCHAR *FileNameW; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF

  pszPath = 0LL;
  v2 = 0;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  lpVtbl = a1->lpVtbl;
  v12 = -1LL;
  v13 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( CompareStringOrdinal(ExtensionW, -1, L".accountpicture-ms", -1, 1) == 2 )
    {
      pcbData = 520;
      v2 = 1;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                 L"SourceId",
                 2u,
                 0LL,
                 String2,
                 &pcbData);
      if ( ValueW )
      {
        v6 = 0;
        String2[0] = 0;
      }
      else
      {
        v6 = String2[0];
      }
      v7 = ValueW < 0;
      if ( ValueW > 0 )
        v7 = 1;
      if ( !v7 && v6 && (int)StringCchCatW((unsigned __int16 *)String2, 260LL, (size_t *)L".accountpicture-ms") >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v2;
}
