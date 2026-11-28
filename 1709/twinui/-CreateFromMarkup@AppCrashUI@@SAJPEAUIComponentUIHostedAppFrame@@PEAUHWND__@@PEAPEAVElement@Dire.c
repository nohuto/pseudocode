/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18036781C
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180365B78 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x180367040 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180367480 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18048DF2C (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        IComponentUIHostedAppFrame *appFrame,
        HWND parentWindow,
        DirectUI::Element **outElement)
{
  ITaskService *v6; // rax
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
  Microsoft::WRL::ComPtr<ITaskService> v19[2]; // [rsp+50h] [rbp-21h] BYREF
  DirectUI::Element *appCrashUIElement; // [rsp+60h] [rbp-11h]
  wil::details::ScopeExitFn<<lambda_841cd99894de308e2e4a9f35860604dd> > endDefer; // [rsp+68h] [rbp-9h] BYREF
  tagRECT parentRect; // [rsp+80h] [rbp+Fh] BYREF
  int v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+94h] [rbp+23h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  appCrashUIElement = (DirectUI::Element *)-2LL;
  *outElement = 0LL;
  v6 = (ITaskService *)DirectUI::HAllocAndZero(0x100uLL);
  v7 = (DirectUI::Element *)v6;
  v19[0].ptr_ = v6;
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
LABEL_23:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v18);
      return LastError;
    }
    Element = CDUIResourceManager::CreateElement(
                &g_appCrashUIResourceManager,
                L"AppCrashUI",
                deferCookie,
                0LL,
                (unsigned int *)&appCrashUILifetime,
                (DirectUI::Element **)&endDefer);
    LastError = Element;
    if ( Element < 0 )
    {
      v10 = 49;
      goto LABEL_9;
    }
    v19[0].ptr_ = (ITaskService *)&deferCookie;
    v19[1].ptr_ = (ITaskService *)&appCrashUILifetime;
    *(_OWORD *)&endDefer.m_exitFunctor.deferCookie = *(_OWORD *)&v19[0].ptr_;
    LOBYTE(parentRect.left) = 1;
    if ( GetWindowRect(parentWindow, (LPRECT)&parentRect.right) )
    {
      v12 = DUI_SetSize(deferCookie, v23 - parentRect.right, v24 - parentRect.bottom);
      LastError = v12;
      if ( v12 >= 0 )
      {
        v14 = deferCookie;
        if ( (IComponentUIHostedAppFrame *)deferCookie[1].__vftable != appFrame )
        {
          if ( appFrame )
            appFrame->AddRef(appFrame);
          v19[0] = (Microsoft::WRL::ComPtr<ITaskService>)v14[1].__vftable;
          v14[1].__vftable = (DirectUI::HWNDElement_vtbl *)appFrame;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
          v14 = deferCookie;
        }
        v12 = AppCrashUI::ConfigureCrashText((AppCrashUI *)v14);
        LastError = v12;
        if ( v12 >= 0 )
        {
          v18._Myptr = 0LL;
          *outElement = v7;
          LastError = 0;
          goto LABEL_22;
        }
        v13 = 65;
      }
      else
      {
        v13 = 59;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        v12);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x3Au,
                    "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v11);
    }
LABEL_22:
    LOBYTE(parentRect.left) = 0;
    DirectUI::Element::EndDefer(deferCookie, (unsigned int)appCrashUILifetime._Myptr);
    goto LABEL_23;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 0x27u, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", -2147024882);
  return LastError;
}
