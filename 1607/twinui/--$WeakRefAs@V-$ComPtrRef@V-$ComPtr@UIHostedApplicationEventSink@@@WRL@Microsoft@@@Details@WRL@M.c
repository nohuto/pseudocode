/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180480728
 * Callers:
 *     ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x1804819A0 (-OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreen.c)
 *     ?SetEventSink@ComponentUIHostedAppFrame@@UEAAJPEAUIWeakReference@@@Z @ 0x180481FB0 (-SetEventSink@ComponentUIHostedAppFrame@@UEAAJPEAUIWeakReference@@@Z.c)
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1804820D0 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180482540 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CA4C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
        Microsoft::WRL::Details::WeakReferenceImpl **a1,
        __int64 *a2)
{
  int v3; // ebx
  CTaskWindow *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, (struct IInspectable **)&v6);
  if ( v3 >= 0 )
  {
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
      v3 = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v6)(
             v6,
             &GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478,
             a2);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)a1);
  return (unsigned int)v3;
}
