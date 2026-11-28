/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18054E0D8
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18054E030 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3745dd06eae282890ba4e64038ebf520_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3745dd06eae282890ba4e64038ebf520_@@@Z @ 0x18054D22C (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v10; // rdi
  const WCHAR *v11; // r15
  const WCHAR *v12; // rsi
  unsigned __int64 v13; // rbx
  int v14; // edx
  APTTYPE v15; // ecx
  int v16; // ebx
  void *v17; // rdi
  HSTRING v18; // rbx
  void *v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR sourceString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  HSTRING v25; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v26; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  HSTRING v29; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v30; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING v31; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v32; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v33; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v34; // [rsp+E8h] [rbp-18h] BYREF

  sourceString = 0LL;
  v23 = 0LL;
  *a8 = 0;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v10 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  v20 = 0LL;
  v11 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  if ( (int)ParseAppUserModelId(
              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              0LL,
              (unsigned __int16 **)&sourceString) >= 0 )
    v11 = sourceString;
  v12 = &pszPath;
  if ( a3 )
    v12 = a3;
  v13 = -1LL;
  do
    ++v13;
  while ( v12[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
    LODWORD(v13) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v12, v13, &hstringHeader, &string);
  do
    ++v10;
  while ( v11[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    LODWORD(v10) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v11, v10, &v30, &v29);
  v25 = string;
  v26 = v29;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  v21[0] = (__int64)&v25;
  v21[1] = (__int64)&v26;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_3745dd06eae282890ba4e64038ebf520_>(
          v15,
          v14,
          &v20,
          (__int64)v21);
  if ( v16 >= 0 )
  {
    v17 = v20;
    v21[0] = 0LL;
    if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, &v32, &v31) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v18 = v31;
    WindowsCreateStringReference(
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      0x53u,
      &v34,
      &v33);
    v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, void *, int, _DWORD *))a1->lpVtbl[1].AddRef)(
            a1,
            v33,
            a7,
            v18,
            v17,
            0x20000,
            a8);
    if ( v21[0] )
      IUnknown_SetSite(a1, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v16;
}
