/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1804B70F8
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1804B7050 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1804B12D0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___ @ 0x1804B65A0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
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
  bool v11; // sf
  const WCHAR *v12; // r15
  unsigned __int64 v13; // rax
  const WCHAR *v14; // rsi
  UINT32 v15; // ebx
  UINT32 v16; // ebx
  int v17; // edx
  APTTYPE v18; // ecx
  int v19; // ebx
  void *v20; // rdi
  HSTRING v21; // rbx
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR sourceString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  HSTRING v28; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v29; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  HSTRING v32; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v33; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING v34; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v35; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v36; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v37; // [rsp+E8h] [rbp-18h] BYREF

  sourceString = 0LL;
  v26 = 0LL;
  *a8 = 0;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v10 = -1LL;
  v26 = -1LL;
  v27 = -1LL;
  v11 = (int)ParseAppUserModelId(
               L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
               0LL,
               (char **)&sourceString) < 0;
  v23 = 0LL;
  v12 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v13 = -1LL;
  if ( !v11 )
    v12 = sourceString;
  v14 = &pszStart;
  if ( a3 )
    v14 = a3;
  do
    ++v13;
  while ( v14[v13] );
  v15 = -1;
  if ( v13 > 0xFFFFFFFF )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  else
    v15 = v13;
  WindowsCreateStringReference(v14, v15, &hstringHeader, &string);
  do
    ++v10;
  while ( v12[v10] );
  v16 = -1;
  if ( v10 > 0xFFFFFFFF )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  else
    v16 = v10;
  WindowsCreateStringReference(v12, v16, &v33, &v32);
  v28 = string;
  v29 = v32;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  v24[0] = (__int64)&v28;
  v24[1] = (__int64)&v29;
  v19 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___(
          v18,
          v17,
          &v23,
          (__int64)v24);
  if ( v19 >= 0 )
  {
    v20 = v23;
    v24[0] = 0LL;
    if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, &v35, &v34) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v21 = v34;
    WindowsCreateStringReference(
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      0x53u,
      &v37,
      &v36);
    v19 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, void *, int, _DWORD *))a1->lpVtbl[1].AddRef)(
            a1,
            v36,
            a7,
            v21,
            v20,
            0x20000,
            a8);
    if ( v24[0] )
      IUnknown_SetSite(a1, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v24);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v19;
}
