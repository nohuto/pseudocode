/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AE70
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18015B1C0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1802EC440 (-OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z @ 0x18009F180 (-SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015A83C (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18015B6A0 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1802ED2A8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        const struct _FILETIME *a3)
{
  int v3; // edi
  const struct _FILETIME *v6; // r8
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, struct IImmersiveApplication *, __int64); // rax
  IUnknown *v9; // rcx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **); // rax
  int ViewForApplication; // eax
  __int64 (__fastcall *v12)(CWinRTApplicationView *, int); // rax
  __int64 v13; // rcx
  void (*v14)(void); // rax
  void *v15; // rcx
  const struct _FILETIME *v17; // r8
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  if ( (_BYTE)a3 )
  {
    if ( !*((_DWORD *)this + 34) )
    {
      v3 = BackstackHelpers::SetBackstackTimestampForApp(
             a2,
             (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
             a3);
      if ( v3 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v3 = BackstackHelpers::SetActivationTimestampForApp(
               a2,
               (struct IImmersiveApplication *)&SystemTimeAsFileTime,
               v6);
      }
      v7 = *((_QWORD *)this + 15);
      if ( v7 )
      {
        v8 = *(void (__fastcall **)(__int64, struct IImmersiveApplication *, __int64))(*(_QWORD *)v7 + 24LL);
        if ( (char *)v8 == (char *)CSwitcherNotificationService::OnAppAddedToSwitcher )
          CSwitcherNotificationService::OnAppAddedToSwitcher(v7, a2, 1LL);
        else
          v8(v7, a2, 1LL);
      }
    }
    v9 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v9,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &ppvOut) >= 0 )
    {
      SystemTimeAsFileTime = 0LL;
      v10 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **))(*(_QWORD *)ppvOut + 56LL);
      if ( v10 == CApplicationViewManager::GetViewForApplication )
        ViewForApplication = CApplicationViewManager::GetViewForApplication(
                               (RTL_SRWLOCK *)ppvOut,
                               a2,
                               (struct IApplicationView **)&SystemTimeAsFileTime);
      else
        ViewForApplication = v10((RTL_SRWLOCK *)ppvOut, a2, (struct IApplicationView **)&SystemTimeAsFileTime);
      if ( ViewForApplication >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(CWinRTApplicationView *, int))(**(_QWORD **)&SystemTimeAsFileTime + 200LL);
        if ( v12 == CWinRTApplicationView::SetShowInSwitchers )
          CWinRTApplicationView::SetShowInSwitchers(*(CWinRTApplicationView **)&SystemTimeAsFileTime, 1);
        else
          v12(*(CWinRTApplicationView **)&SystemTimeAsFileTime, 1);
      }
      v13 = (__int64)SystemTimeAsFileTime;
      if ( SystemTimeAsFileTime )
      {
        SystemTimeAsFileTime = 0LL;
        v14 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v13,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          v14();
      }
    }
    v15 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp(
              a2,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              a3) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(
                           a2,
                           (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                           v17);
  }
  return (unsigned int)v3;
}
