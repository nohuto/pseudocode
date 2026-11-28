/*
 * XREFs of ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18040BF7C
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18017C380 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180357EA0 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18040BBF0 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18040BE88 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040C1B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 */

__int64 __fastcall CreateSplashScreenTimer(ISplashScreenTimer **ppController)
{
  CSplashScreenTimer *ptr; // rbx
  CSplashScreenTimer *v3; // rax
  CSplashScreenTimer *v4; // rax
  bool v5; // cl
  unsigned int v6; // edi
  CSplashScreenTimer *v7; // rcx
  Microsoft::WRL::ComPtr<CSplashScreenTimer> spSplashTimer; // [rsp+30h] [rbp+8h] BYREF

  *ppController = 0LL;
  ptr = 0LL;
  spSplashTimer.ptr_ = 0LL;
  v3 = (CSplashScreenTimer *)operator new(0x70uLL, &std::nothrow);
  v5 = 0;
  if ( v3 )
  {
    CSplashScreenTimer::CSplashScreenTimer(v3);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&spSplashTimer, v4);
    ptr = spSplashTimer.ptr_;
    if ( spSplashTimer.ptr_ )
      v5 = 1;
  }
  v6 = !v5 ? 0x8007000E : 0;
  if ( v5 )
  {
    v7 = ptr;
    ptr = 0LL;
    *ppController = (ISplashScreenTimer *)((unsigned __int64)&v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra> & -(__int64)(v7 != 0LL));
  }
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>);
  return v6;
}
