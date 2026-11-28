/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x180106C60
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x180044A10 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UITabletModeController@@U?$InterfaceList@UITabletModeControllerPriv@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180114C10 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180114C10.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18018AFB0 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1801A2FDC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_b7a622d80335df206c4bb27d385aff3f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_b7a622d80335df206c4bb27d385aff3f_@@@Z @ 0x18053A5B8 (--$QueueTask@V_lambda_b7a622d80335df206c4bb27d385aff3f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TabletModeController::OnMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  char Ptr; // si
  int v8; // ecx
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  int SystemMetrics; // eax
  int v12; // esi
  RTL_SRWLOCK *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // edi
  void (*v18)(void); // rax
  void (__fastcall *v19)(RTL_SRWLOCK *); // rax
  void (__fastcall *v20)(RTL_SRWLOCK *); // rax
  int v21; // eax
  unsigned int v22; // ebx
  int lpString2; // [rsp+20h] [rbp-20h]
  int Ptr_high; // [rsp+28h] [rbp-18h]
  RTL_SRWLOCK *v25; // [rsp+30h] [rbp-10h] BYREF
  int v26; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK *v28; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v29; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v28, this + 11);
  Ptr = (char)this[68].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v28);
  if ( !a4 || CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)((char *)&this[55].Ptr + 4));
  v8 = (int)this[8].Ptr;
  HIDWORD(this[56].Ptr) = this[57].Ptr;
  HIDWORD(this[57].Ptr) = -1;
  LODWORD(this[57].Ptr) = v8 == 1;
  v9 = TabletModeControllerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    TabletModeControllerTelemetry::Instance();
    Ptr_high = HIDWORD(this[57].Ptr);
    lpString2 = (int)this[57].Ptr;
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v10,
      HIDWORD(this[55].Ptr),
      LODWORD(this[56].Ptr),
      HIDWORD(this[56].Ptr));
  }
  if ( !Ptr )
    return 0LL;
  (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **))this[-2].Ptr + 6))(this - 2, &v28);
  if ( !(_DWORD)v28 )
    return 0LL;
  SystemMetrics = GetSystemMetrics(8195);
  v12 = SystemMetrics == 0;
  if ( v12 == LODWORD(this[8].Ptr) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( (_DWORD)v28 != 1 )
  {
    if ( (_DWORD)v28 == 2 )
    {
      v21 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, bool, __int64))this[-2].Ptr + 4))(
              this - 2,
              SystemMetrics == 0,
              10LL);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x106,
          (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    return 0LL;
  }
  if ( LOBYTE(this[15].Ptr) )
    return 0LL;
  v13 = this - 12;
  v29 = this - 12;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v29);
  v25 = this - 12;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
  v14 = HIDWORD(this[12].Ptr);
  v26 = v12;
  v17 = Windows::Internal::ComTaskPool::QueueTask<_lambda_b7a622d80335df206c4bb27d385aff3f_>(
          v16,
          v15,
          v14,
          &v25,
          lpString2,
          Ptr_high);
  if ( v25 )
  {
    v18 = (void (*)(void))*((_QWORD *)v25->Ptr + 2);
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v25);
    else
      v18();
  }
  if ( v17 >= 0 )
  {
    if ( v13 )
    {
      v20 = (void (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v13->Ptr + 2);
      if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
      else
        v20(v13);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x102,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v17);
  if ( v13 )
  {
    v19 = (void (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v13->Ptr + 2);
    if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
    else
      v19(v13);
  }
  return (unsigned int)v17;
}
