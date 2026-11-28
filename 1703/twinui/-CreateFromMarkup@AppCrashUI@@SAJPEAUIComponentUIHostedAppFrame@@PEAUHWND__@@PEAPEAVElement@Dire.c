/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18039D34C
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18039B6C8 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x18039CC70 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x18039CFB0 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x1804C475C (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        IComponentUIHostedAppFrame *appFrame,
        HWND parentWindow,
        DirectUI::Element **outElement)
{
  SttExperienceManager *v6; // rax
  DirectUI::Element *v7; // rdi
  unsigned int LastError; // ebx
  HRESULT Element; // eax
  unsigned int v10; // edx
  const char *v11; // r9
  HRESULT v12; // eax
  unsigned int v13; // edx
  DirectUI::HWNDElement *v14; // rbx
  DirectUI::HWNDElement *deferCookie; // [rsp+38h] [rbp-39h] BYREF
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> appCrashUILifetime; // [rsp+40h] [rbp-31h] BYREF
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> v18; // [rsp+48h] [rbp-29h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+50h] [rbp-21h] BYREF
  wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > v20; // [rsp+60h] [rbp-11h] BYREF
  DirectUI::Element *appCrashUIElement; // [rsp+78h] [rbp+7h]
  tagRECT parentRect; // [rsp+80h] [rbp+Fh] BYREF
  int v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+94h] [rbp+23h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  appCrashUIElement = (DirectUI::Element *)-2LL;
  *outElement = 0LL;
  v6 = (SttExperienceManager *)DirectUI::HAllocAndZero(0x100uLL);
  v7 = (DirectUI::Element *)v6;
  exitFunctor.__this = v6;
  if ( v6 )
  {
    v18._Myptr = (DirectUI::Element *)v6;
    DirectUI::HWNDElement::HWNDElement((DirectUI::HWNDElement *)v6);
    v7->__vftable = (DirectUI::Element_vtbl *)AppCrashUI::`vftable';
    v7[1]._pDeferCycle = 0LL;
  }
  deferCookie = (DirectUI::HWNDElement *)v7;
  if ( v7 )
  {
    v18._Myptr = v7;
    Element = DirectUI::HWNDElement::Initialize(deferCookie, parentWindow, 1, 0, 0LL, 0LL);
    LastError = Element;
    if ( Element < 0 )
    {
      v10 = 44;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        Element);
LABEL_24:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v18);
      return LastError;
    }
    Element = CDUIResourceManager::CreateElement(
                &g_appCrashUIResourceManager,
                L"AppCrashUI",
                deferCookie,
                0LL,
                (unsigned int *)&appCrashUILifetime,
                (DirectUI::Element **)&parentRect);
    LastError = Element;
    if ( Element < 0 )
    {
      v10 = 49;
      goto LABEL_9;
    }
    exitFunctor.__this = (SttExperienceManager *const)&deferCookie;
    exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&appCrashUILifetime;
    wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(&v20, &exitFunctor);
    if ( !GetWindowRect(parentWindow, (LPRECT)&parentRect.right) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x3Au,
                    "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v11);
      goto LABEL_22;
    }
    v12 = DUI_SetSize(deferCookie, v23 - parentRect.right, v24 - parentRect.bottom);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v14 = deferCookie;
      if ( (IComponentUIHostedAppFrame *)deferCookie[1].__vftable != appFrame )
      {
        if ( appFrame )
          appFrame->AddRef(appFrame);
        exitFunctor.__this = (SttExperienceManager *const)v14[1].__vftable;
        v14[1].__vftable = (DirectUI::HWNDElement_vtbl *)appFrame;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&exitFunctor);
        v14 = deferCookie;
      }
      v12 = AppCrashUI::ConfigureCrashText((AppCrashUI *)v14);
      LastError = v12;
      if ( v12 >= 0 )
      {
        v18._Myptr = 0LL;
        *outElement = v7;
        LastError = 0;
LABEL_22:
        if ( v20.m_shouldRun )
        {
          v20.m_shouldRun = 0;
          DirectUI::Element::EndDefer(
            (DirectUI::Element *)v20.m_exitFunctor.__this->__vftable,
            *v20.m_exitFunctor.initialPosition);
        }
        goto LABEL_24;
      }
      v13 = 65;
    }
    else
    {
      v13 = 59;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v12);
    goto LABEL_22;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 0x27u, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", -2147024882);
  return LastError;
}
