/*
 * XREFs of ?_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1801362A4
 * Callers:
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::operator() @ 0x1800A43FC (_lambda_eb2a12295e864ed1145c800c2c4416cb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_GetShellLinkArguments@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180135C54 (-_GetShellLinkArguments@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     ?_GetShellLinkDisplayName@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180135DB4 (-_GetShellLinkDisplayName@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 *     ??$As@UIShellLinkW@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@@Details@12@@Z @ 0x180136B1C (--$As@UIShellLinkW@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellLink.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180136B60 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivityTracker::_UpdateJumpList(ActivityTracker *this, HKEY hKey, const unsigned __int16 *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  LPVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // r14
  int v14; // r15d
  int ShellLinkDisplayName; // eax
  ActivityTracker *v16; // rcx
  ActivityTracker *v17; // rcx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  _WORD *v20; // rbx
  unsigned __int16 *v21; // rsi
  int v22; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rbx
  _DWORD v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  _WORD *v31; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v32; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v33; // [rsp+70h] [rbp-90h]
  CSafeServiceSite *v34; // [rsp+78h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+88h] [rbp-78h] BYREF
  struct IShellLinkW *v37; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+98h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v40; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+C0h] [rbp-40h] BYREF
  HKEY hKeya; // [rsp+C8h] [rbp-38h] BYREF
  _WORD *v45; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-28h]
  __int64 v47; // [rsp+E0h] [rbp-20h]
  int v48[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v49; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  _BYTE v52[528]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e014d578_d95e_4757_bffb_3bda010fe68a, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    v24 = 379LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_28;
  }
  v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         a3,
         0LL,
         0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v24 = 380LL;
    goto LABEL_33;
  }
  v8 = ppv;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v38);
  v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 40LL))(
         v8,
         1LL,
         1LL,
         1LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v38);
  v7 = v9;
  if ( v9 < 0 )
  {
    v25 = 383LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_27;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 24LL))(v38, &v43);
  v7 = v9;
  if ( v9 < 0 )
  {
    v25 = 387LL;
    goto LABEL_36;
  }
  if ( !v43 )
  {
    v7 = 0;
    goto LABEL_27;
  }
  v10 = v38;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, CSafeServiceSite **))(*(_QWORD *)v10 + 32LL))(
          v10,
          0LL,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v34);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_26;
  }
  *(_QWORD *)v48 = 0LL;
  v36 = 0;
  v12 = (*(__int64 (__fastcall **)(LPVOID, CSafeServiceSite *, __int64, int *, int *, _QWORD))(*(_QWORD *)ppv + 160LL))(
          ppv,
          v34,
          1LL,
          &v36,
          v48,
          0LL);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v12);
  v39 = 0LL;
  v37 = 0LL;
  v45 = 0LL;
  v13 = 0LL;
  v46 = 0LL;
  v14 = 0;
  v47 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v34, &v39) >= 0 )
  {
    v26 = v39;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v46 = -1LL;
    v47 = -1LL;
    ShellLinkDisplayName = (*(__int64 (__fastcall **)(__int64, __int64, _WORD **))(*(_QWORD *)v26 + 40LL))(
                             v26,
                             2147647488LL,
                             &v45);
    v7 = ShellLinkDisplayName;
    if ( ShellLinkDisplayName >= 0 )
    {
      v28 = v39;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      v41 = -1LL;
      v42 = -1LL;
      ShellLinkDisplayName = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v28 + 40LL))(
                               v28,
                               0LL,
                               &v40);
      v7 = ShellLinkDisplayName;
      if ( ShellLinkDisplayName >= 0 )
        goto LABEL_16;
      v27 = 417LL;
    }
    else
    {
      v27 = 416LL;
    }
  }
  else
  {
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellLinkW>(&v34, &v37) < 0 )
    {
LABEL_16:
      hKeya = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKeya);
      Key = RegCreateKeyExW(hKey, L"RecentItems", 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
      if ( Key )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x1B0,
               (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
               (const char *)Key);
      }
      else
      {
        v20 = v45;
        if ( !v45 )
          goto LABEL_22;
        if ( !*v45 )
          goto LABEL_22;
        v21 = v40;
        if ( !v40 )
          goto LABEL_22;
        if ( !*v40 )
          goto LABEL_22;
        memset_0(v29, 0, 0x28uLL);
        v29[1] = v36;
        v30 = *(_QWORD *)v48;
        v29[0] = v14;
        v31 = v20;
        v32 = v13;
        v33 = v21;
        v22 = ActivityTracker::_AddJumpListData(this, hKeya, (const struct ActivityTracker::RecentItemData *)v29);
        v7 = v22;
        if ( v22 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BC,
            (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
            (const char *)(unsigned int)v22);
        else
LABEL_22:
          v7 = 0;
      }
      if ( hKeya )
        RegCloseKey(hKeya);
      goto LABEL_25;
    }
    v14 = 1;
    memset_0(v52, 0, 0x208uLL);
    ShellLinkDisplayName = ((__int64 (__fastcall *)(struct IShellLinkW *, _BYTE *, __int64, _QWORD, _DWORD))v37->lpVtbl->GetPath)(
                             v37,
                             v52,
                             260LL,
                             0LL,
                             0);
    v7 = ShellLinkDisplayName;
    if ( ShellLinkDisplayName < 0 )
    {
      v27 = 424LL;
    }
    else
    {
      ShellLinkDisplayName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (LPVOID *)&v45,
                               (__int64)v52,
                               0xFFFFFFFFFFFFFFFFuLL);
      v7 = ShellLinkDisplayName;
      if ( ShellLinkDisplayName < 0 )
      {
        v27 = 425LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        v41 = -1LL;
        v42 = -1LL;
        ShellLinkDisplayName = ActivityTracker::_GetShellLinkDisplayName(v16, v37, (const WCHAR **)&v40);
        v7 = ShellLinkDisplayName;
        if ( ShellLinkDisplayName < 0 )
        {
          v27 = 427LL;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
          v50 = -1LL;
          v51 = -1LL;
          ShellLinkDisplayName = ActivityTracker::_GetShellLinkArguments(v17, v37, &v49);
          v7 = ShellLinkDisplayName;
          if ( ShellLinkDisplayName >= 0 )
          {
            v13 = v49;
            goto LABEL_16;
          }
          v27 = 428LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
    (const char *)(unsigned int)ShellLinkDisplayName);
LABEL_25:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v39);
LABEL_26:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
LABEL_27:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v38);
LABEL_28:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v7;
}
