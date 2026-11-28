/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1801528E0
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1801504D4 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@@012@AEAPEAUHMONITOR__@@@Z @ 0x18003826C (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV-$ComP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3745dd06eae282890ba4e64038ebf520_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3745dd06eae282890ba4e64038ebf520_@@@Z @ 0x180152ABC (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180156E20 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A328C (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v8; // r14
  __int64 v10; // r12
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punkSite[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v29[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v30[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v31[4]; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-20h] BYREF

  v8 = a8;
  v10 = a7;
  v24 = 0LL;
  v25 = 0LL;
  *a8 = 0;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  v14 = ParseAppUserModelId(a4, 0LL, &v24);
  v15 = (const unsigned __int16 *)&pszDefault;
  if ( v14 >= 0 )
    a4 = v24;
  v22 = 0LL;
  if ( a3 )
    v15 = a3;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v29, v15);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v30, a4);
  v27 = v29[0];
  v28 = v30[0];
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v22);
  punkSite[0] = (IUnknown *)&v27;
  punkSite[1] = (IUnknown *)&v28;
  v18 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_3745dd06eae282890ba4e64038ebf520_>(
          v17,
          v16,
          &v22,
          punkSite);
  if ( v18 >= 0 )
  {
    punkSite[0] = 0LL;
    if ( a6 )
    {
      v18 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
              (__int64)punkSite,
              (__int64)&a6);
      if ( v18 < 0 )
      {
LABEL_9:
        if ( punkSite[0] )
          IUnknown_SetSite(a1, 0LL);
        Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(punkSite);
        goto LABEL_12;
      }
      v18 = IUnknown_SetSite(a1, punkSite[0]);
    }
    if ( v18 >= 0 )
    {
      v19 = v22;
      v20 = *(_QWORD *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Launch");
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v31, a2);
      v18 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, int, _DWORD *))a1->__vftable[1].AddRef)(
              a1,
              v31[0],
              v10,
              v20,
              v19,
              a5,
              v8);
    }
    goto LABEL_9;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)v18;
}
