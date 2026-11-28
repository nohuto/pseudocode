/*
 * XREFs of ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x180136788
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18013A510 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180428400 (-Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B4B70 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VMonitorEventRegistration@?A0x3a0624ee@@V12@AEAPEAUIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@YAJPEAPEAVMonitorEventRegistration@?A0x3a0624ee@@AEAPEAUIImmersiveMonitorNotification@@@Z @ 0x18013669C (--$MakeAndInitialize@VMonitorEventRegistration@-A0x3a0624ee@@V12@AEAPEAUIImmersiveMonitorNotific.c)
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18013673C (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 *     _anonymous_namespace_::MonitorEventRegistration::Register @ 0x1801369F0 (_anonymous_namespace_--MonitorEventRegistration--Register.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Register(
        _QWORD *a1,
        CImmersiveMonitorManager *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(struct IImmersiveMonitorNotification *, CImmersiveMonitorManager *); // rax
  int v9; // eax
  struct IImmersiveMonitorNotification *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveMonitorNotification *v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister((__int64)a1);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::MonitorEventRegistration,A0x3a0624ee::MonitorEventRegistration,IImmersiveMonitorNotification * &>(
         (__int64 *)&v13,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 60LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v6);
    goto LABEL_14;
  }
  v8 = *(__int64 (__fastcall **)(struct IImmersiveMonitorNotification *, CImmersiveMonitorManager *))(*(_QWORD *)v13 + 48LL);
  if ( v8 == anonymous_namespace_::MonitorEventRegistration::Register )
    v9 = anonymous_namespace_::MonitorEventRegistration::Register(v13, a2);
  else
    v9 = v8(v13, a2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 61LL;
    goto LABEL_8;
  }
  v10 = v13;
  if ( (struct IImmersiveMonitorNotification *)a1[1] != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(struct IImmersiveMonitorNotification *))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = a1[1];
    a1[1] = v10;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v14);
  }
  v5 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
