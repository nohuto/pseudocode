/*
 * XREFs of ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18002A620 (-Run@-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18002B020 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18002B458 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18002BBF0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18002BD00 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x18002BF58 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A55D0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Co.c)
 *     ??1?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@QEAA@XZ @ 0x180272DD8 (--1-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator() @ 0x18051BBF8 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
