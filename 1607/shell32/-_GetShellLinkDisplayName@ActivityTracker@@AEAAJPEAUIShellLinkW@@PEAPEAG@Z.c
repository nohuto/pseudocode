/*
 * XREFs of ?_GetShellLinkDisplayName@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180135DB4
 * Callers:
 *     ?_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1801362A4 (-_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivityTracker::_GetShellLinkDisplayName(
        ActivityTracker *this,
        struct IShellLinkW *a2,
        const WCHAR **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const WCHAR *v7; // rbx
  int v8; // eax
  int v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  PROPERTYKEY v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszSource; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  WCHAR pszOutBuf[1024]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  *a3 = 0LL;
  *(_QWORD *)v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, int *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x255,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  *(_QWORD *)v10 = *(_QWORD *)v12;
  if ( *(_QWORD *)v12 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 8LL))(*(_QWORD *)v12);
  pszSource = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v11 = PKEY_Title;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              v10,
              (__int128 *)&v11,
              (unsigned __int16 **)&pszSource) >= 0 )
  {
    v7 = pszSource;
    if ( pszSource )
    {
      memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
      if ( SHLoadIndirectString(v7, pszOutBuf, 0x400u, 0LL) >= 0 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)&pszSource,
               (__int64)pszOutBuf,
               0xFFFFFFFFFFFFFFFFuLL);
        v6 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x260,
            (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
            (const char *)(unsigned int)v8);
          goto LABEL_11;
        }
        v7 = pszSource;
      }
    }
    pszSource = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a3 = v7;
  }
  v6 = 0;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
  return v6;
}
