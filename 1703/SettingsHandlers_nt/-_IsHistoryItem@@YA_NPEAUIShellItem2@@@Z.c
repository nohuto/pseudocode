/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x180224CF8
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x180224A58 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

_BOOL8 __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  bool v2; // di
  struct IShellItem2Vtbl *lpVtbl; // rax
  const WCHAR *ExtensionW; // rax
  LSTATUS ValueW; // eax
  WCHAR v6; // cx
  bool v7; // sf
  WCHAR *v8; // rdx
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rdx
  int v12; // r9d
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // rbx
  WCHAR v17; // dx
  const WCHAR *FileNameW; // rax
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-240h] BYREF
  __int64 v22; // [rsp+50h] [rbp-238h]
  __int64 v23; // [rsp+58h] [rbp-230h]
  WCHAR String2[264]; // [rsp+60h] [rbp-228h] BYREF

  pszPath = 0LL;
  v22 = 0LL;
  v2 = 0;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  lpVtbl = a1->lpVtbl;
  v22 = -1LL;
  v23 = -1LL;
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
      if ( !v7 && v6 )
      {
        v8 = String2;
        v9 = 260LL;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v9;
        }
        while ( v9 );
        v10 = -2147024809;
        if ( v9 )
        {
          v10 = 0;
          v11 = 260 - v9;
        }
        else
        {
          v11 = 0LL;
        }
        if ( v10 >= 0 )
        {
          v12 = 0;
          v13 = &String2[v11];
          v14 = 260 - v11;
          if ( 260 == v11 )
            goto LABEL_24;
          v15 = 2147483646LL;
          v16 = (char *)((char *)L".accountpicture-ms" - (char *)v13);
          while ( v15 )
          {
            v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            if ( !--v14 )
              goto LABEL_24;
          }
          if ( !v14 )
          {
LABEL_24:
            --v13;
            v12 = -2147024774;
          }
          *v13 = 0;
          if ( v12 >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v2;
}
