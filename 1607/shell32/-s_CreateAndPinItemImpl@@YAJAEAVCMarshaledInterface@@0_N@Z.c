/*
 * XREFs of ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18056B2EC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056A8E0 (-Run@-$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18001A54C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IPropertyStore_GetString @ 0x1800418F0 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BuildUniqueLinkName @ 0x1802E0FD8 (BuildUniqueLinkName.c)
 *     SHGetLocalizedName @ 0x1802E1B40 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x1802E1F10 (SHSetLocalizedName.c)
 *     IPropertyStore_SetBool @ 0x1804F874C (IPropertyStore_SetBool.c)
 *     ?s_AuthorizeShortcutInAppResolver@@YAJPEBG0@Z @ 0x18056B1B8 (-s_AuthorizeShortcutInAppResolver@@YAJPEBG0@Z.c)
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18056B864 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 *     ?s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18056BC30 (-s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 */

__int64 __fastcall s_CreateAndPinItemImpl(struct CMarshaledInterface *a1, struct CMarshaledInterface *a2, char a3)
{
  int ShellLinkAndRelativeNameFromLink; // eax
  int v7; // edi
  __int64 v8; // rdx
  struct IShellLinkW *v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int pidsRes; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellLinkW *v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v24; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  PCWSTR pszPath; // [rsp+98h] [rbp-68h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v30; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v33; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  WCHAR pszResModule[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v37[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  v16 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  pszPath = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v28 = -1LL;
  v29 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v16 = 0LL;
  v24 = 0LL;
  pszPath = 0LL;
  v21 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    ShellLinkAndRelativeNameFromLink = s_GetShellLinkAndRelativeNameFromLink(
                                         a2,
                                         &v16,
                                         &v24,
                                         (unsigned __int16 **)&pszPath,
                                         &v21);
    v7 = ShellLinkAndRelativeNameFromLink;
    if ( ShellLinkAndRelativeNameFromLink < 0 )
    {
      v8 = 187LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)ShellLinkAndRelativeNameFromLink);
      goto LABEL_8;
    }
  }
  else
  {
    ShellLinkAndRelativeNameFromLink = s_GetShellLinkAndRelativeNameFromItem(
                                         a1,
                                         &v16,
                                         &v24,
                                         (unsigned __int16 **)&pszPath,
                                         &v21);
    v7 = ShellLinkAndRelativeNameFromLink;
    if ( ShellLinkAndRelativeNameFromLink < 0 )
    {
      v8 = 191LL;
      goto LABEL_4;
    }
  }
  v7 = 0;
LABEL_8:
  if ( v7 >= 0 )
  {
    pidsRes = -1;
    if ( !pszPath || !*pszPath || SHGetLocalizedName(pszPath, pszResModule, 0x104u, &pidsRes) < 0 )
      pidsRes = -1;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v9 = v16;
    v10 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
            v16,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v14);
    v7 = v10;
    if ( v10 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      IPropertyStore_GetString(v14, (__int64)&PKEY_Link_Arguments, &v30);
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      v11 = GenerateAppID(v21, v30, v24, &v33);
      v7 = v11;
      if ( v11 >= 0 )
      {
        if ( (int)s_AuthorizeShortcutInAppResolver(v21, v30) >= 0 )
        {
          LODWORD(v19) = 2;
          LOWORD(ppszPath) = 19;
          if ( (*(int (__fastcall **)(__int64, void *, PWSTR *))(*(_QWORD *)v14 + 48LL))(
                 v14,
                 &PKEY_AppUserModel_InstalledBy,
                 &ppszPath) >= 0 )
          {
            LOWORD(ppszPath) = 31;
            v19 = (__int64)v33;
            if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PWSTR *))(*(_QWORD *)v14 + 48LL))(
                   v14,
                   &PKEY_AppUserModel_ID,
                   &ppszPath) >= 0
              && (!a3 || (int)IPropertyStore_SetBool(v14, (__int64)&PKEY_AppUserModel_PreventPinning, 1) >= 0)
              && (*(int (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14) >= 0 )
            {
              ppszPath = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              v19 = -1LL;
              v20 = -1LL;
              if ( SHGetKnownFolderPath(&FOLDERID_Programs, 0x8800u, 0LL, &ppszPath) >= 0
                && BuildUniqueLinkName((char *)v24, ppszPath, v12, (char *)v37) >= 0 )
              {
                v17 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
                       v9,
                       &GUID_0000010b_0000_0000_c000_000000000046,
                       &v17) >= 0
                  && (*(int (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v37, 0LL) >= 0
                  && pszResModule[0]
                  && pidsRes != -1 )
                {
                  SHSetLocalizedName(v37, pszResModule, pidsRes);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            }
          }
        }
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE2,
          (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
          (const char *)(unsigned int)v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v7;
}
