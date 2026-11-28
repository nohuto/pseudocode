/*
 * XREFs of ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18006FBD4
 * Callers:
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x18006F434 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006EA10 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18006FB9C (-_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18006FD8C (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x180082120 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_GetDefaultSizeForRect(
        CDesktopPositioner *this,
        DefaultSizeOptions options,
        const tagRECT *pDestRect,
        tagSIZE *pDefaultSize)
{
  HRESULT TitlebarConfiguration; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *titlebarConfig; // rdi
  int MonitorFromRect; // eax
  int WorkAreaSizeFromRect; // eax
  __int64 v12; // rsi
  int cy; // r15d
  IWindowSizeConversionLogicalClientToWindow *ptr; // rcx
  tagSIZE v15; // rdx
  HRESULT (__fastcall *ConvertForMonitorAndChromeConfiguration)(WindowSizeConverter *, tagSIZE, IImmersiveMonitor *, int, int, IApplicationViewTitlebarConfiguration *, tagSIZE *); // rax
  int v17; // eax
  IImmersiveMonitor *v18; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-29h] BYREF
  tagSIZE defaultSize; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> spTitlebarConfig; // [rsp+50h] [rbp-19h] BYREF
  tagSIZE workAreaSize; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+60h] [rbp-9h]
  tagSIZE s_supportedDefaultSizes[4]; // [rsp+68h] [rbp-1h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27 = -2LL;
  s_supportedDefaultSizes[0].cx = 500;
  s_supportedDefaultSizes[0].cy = 500;
  if ( options == SuppressPotential )
  {
    s_supportedDefaultSizes[1].cx = 900;
    s_supportedDefaultSizes[1].cy = 640;
  }
  else
  {
    s_supportedDefaultSizes[1].cx = 800;
    s_supportedDefaultSizes[1].cy = 600;
  }
  *(__m128i *)&s_supportedDefaultSizes[2].cx = _mm_load_si128((const __m128i *)&_xmm);
  spTitlebarConfig.ptr_ = 0LL;
  TitlebarConfiguration = CDesktopPositioner::_CreateTitlebarConfiguration(this, 0LL, &spTitlebarConfig.ptr_);
  v8 = TitlebarConfiguration;
  titlebarConfig = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spTitlebarConfig.ptr_;
  if ( TitlebarConfiguration < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A2u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      TitlebarConfiguration);
  }
  else
  {
    spMonitor.ptr_ = 0LL;
    MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(this, pDestRect, &spMonitor.ptr_);
    v8 = MonitorFromRect;
    if ( MonitorFromRect < 0 )
    {
      v21 = MonitorFromRect;
      v22 = 677;
    }
    else
    {
      WorkAreaSizeFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(this, pDestRect, &workAreaSize);
      v8 = WorkAreaSizeFromRect;
      if ( WorkAreaSizeFromRect < 0 )
      {
        v21 = WorkAreaSizeFromRect;
        v22 = 680;
      }
      else
      {
        v12 = 3LL;
        cy = workAreaSize.cy;
        while ( 1 )
        {
          ptr = this->_spWindowSizeConverter.ptr_;
          v15 = s_supportedDefaultSizes[v12];
          ConvertForMonitorAndChromeConfiguration = (HRESULT (__fastcall *)(WindowSizeConverter *, tagSIZE, IImmersiveMonitor *, int, int, IApplicationViewTitlebarConfiguration *, tagSIZE *))ptr->ConvertForMonitorAndChromeConfiguration;
          v17 = ConvertForMonitorAndChromeConfiguration == WindowSizeConverter::ConvertForMonitorAndChromeConfiguration
              ? WindowSizeConverter::ConvertForMonitorAndChromeConfiguration(
                  (WindowSizeConverter *)ptr,
                  v15,
                  spMonitor.ptr_,
                  0,
                  1,
                  titlebarConfig,
                  &defaultSize)
              : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))ConvertForMonitorAndChromeConfiguration)(
                  (WindowSizeConverter *)ptr,
                  v15,
                  spMonitor.ptr_,
                  0,
                  1,
                  titlebarConfig,
                  &defaultSize);
          v8 = v17;
          if ( v17 < 0 )
            break;
          if ( (workAreaSize.cx < defaultSize.cx || cy < defaultSize.cy) && --v12 >= 0 )
            continue;
          *pDefaultSize = defaultSize;
          v8 = 0;
          goto LABEL_13;
        }
        v21 = v17;
        v22 = 686;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v21);
LABEL_13:
    v18 = spMonitor.ptr_;
    if ( spMonitor.ptr_ )
    {
      spMonitor.ptr_ = 0LL;
      v18->Release(v18);
    }
  }
  if ( titlebarConfig )
  {
    spTitlebarConfig.ptr_ = 0LL;
    Release = titlebarConfig->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(titlebarConfig);
    else
      Release(titlebarConfig);
  }
  return v8;
}
