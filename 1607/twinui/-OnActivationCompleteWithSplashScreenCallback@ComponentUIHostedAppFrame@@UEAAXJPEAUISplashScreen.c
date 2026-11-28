/*
 * XREFs of ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x1804819A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180480728 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180481928 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback(
        ComponentUIHostedAppFrame *this,
        int a2,
        struct ISplashScreenPriv *a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 < 0 )
    SendMessageW(*((HWND *)this + 13), 0x403u, 0LL, 0LL);
  if ( WaitForSingleObject(*((HANDLE *)this + 18), 0) && a2 >= 0 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct ISplashScreenPriv *))(*(_QWORD *)a3 + 24LL))(a3);
    *((_BYTE *)this + 187) = 1;
    ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 1);
    v7 = 0LL;
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)&v8,
                                                          (ComponentUIHostedAppFrame *)((char *)this + 168));
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
                v6,
                &v7) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
}
