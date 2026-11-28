/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180571538
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180571480 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18028DCF4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3f5428058b3cad5a4837dea121a8353f_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3f5428058b3cad5a4837dea121a8353f_@@@Z @ 0x1805706B0 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  int v10; // eax
  unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // rdx
  int v13; // edx
  APTTYPE v14; // ecx
  int v15; // ebx
  void *v16; // rsi
  HSTRING v17; // rdi
  void *v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v29[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v30[4]; // [rsp+E0h] [rbp-20h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  *a8 = 0;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v10 = ParseAppUserModelId(
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          0LL,
          (char **)&v20);
  v11 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v12 = &pvParam;
  if ( v10 >= 0 )
    v11 = v20;
  v19 = 0LL;
  if ( a3 )
    v12 = a3;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v29, v12);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v28, v11);
  v25 = v29[0];
  v24 = v28[0];
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  v23[0] = (__int64)&v25;
  v23[1] = (__int64)&v24;
  v15 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_3f5428058b3cad5a4837dea121a8353f_>(
          v14,
          v13,
          &v19,
          (__int64)v23);
  if ( v15 >= 0 )
  {
    v23[0] = 0LL;
    v16 = v19;
    if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v17 = string;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v30,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HSTRING, void *, int, _DWORD *))(*(_QWORD *)a1 + 32LL))(
            a1,
            v30[0],
            a7,
            v17,
            v16,
            0x20000,
            a8);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v23);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v15;
}
