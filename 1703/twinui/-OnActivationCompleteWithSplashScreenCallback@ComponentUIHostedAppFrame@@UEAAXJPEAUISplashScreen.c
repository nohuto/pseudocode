/*
 * XREFs of ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x18039C050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039AB54 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18039BF24 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback(
        ComponentUIHostedAppFrame *this,
        HRESULT activationResult,
        ISplashScreenPriv *splashScreenPriv)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationEventSink> eventSink; // [rsp+58h] [rbp+20h] BYREF

  if ( activationResult < 0 )
    SendMessageW((HWND)this->CImpWndProc::__vftable, 0x403u, 0LL, 0LL);
  if ( WaitForSingleObject(*(HANDLE *)&this->m_taskCompletionCategory, 0) && activationResult >= 0 )
  {
    if ( splashScreenPriv )
      splashScreenPriv->NotifySplashScreenDismissed(splashScreenPriv);
    BYTE3(this->m_appWindowHandle) = 1;
    ComponentUIHostedAppFrame::MaybeShowApp((ComponentUIHostedAppFrame *)((char *)this - 8));
    eventSink.ptr_ = 0LL;
    v6.ptr_ = (IAppLayoutItem *)this->m_coreWindowSiteAgileRef.m_ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
                (Microsoft::WRL::WeakRef)&v6,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink> >)&eventSink) >= 0 )
      eventSink.ptr_->OnHostedApplicationReady(eventSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
  }
}
