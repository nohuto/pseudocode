/*
 * XREFs of ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x1800428F0
 * Callers:
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800FC180 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180053D04 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012D0F4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18012D0F4.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VOneShotTimer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x18053EF20 (--$Make@VOneShotTimer@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotTimer@@@12@XZ.c)
 *     ??$StopWithResult@W4StopCoordinationReason@TransitionCoordinatorTelemetry@@@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXJ$$QEAW4StopCoordinationReason@1@@Z @ 0x18053EFA8 (--$StopWithResult@W4StopCoordinationReason@TransitionCoordinatorTelemetry@@@TransitionCoordinati.c)
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ @ 0x18053F058 (--1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18053F1B8 (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ @ 0x18053F4A8 (-StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ.c)
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x180540294 (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionStarting(TransitionCoordinator *this)
{
  struct IFacadeWindow **v3; // rsi
  int Instance; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int **v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  char *v14; // r8
  int v15; // r14d
  int v16[4]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v17[40]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v18[40]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( !*((_BYTE *)this + 72) )
    return 0LL;
  v3 = (struct IFacadeWindow **)((char *)this + 32);
  if ( *((_QWORD *)this + 4)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
        Instance = FacadeWindow_CreateInstance(
                     *((struct IImmersiveLauncher **)this + 6),
                     *((struct IImmersiveMonitorNotificationService **)this + 7),
                     *((struct ISwitchThumbnailDeviceManager **)this + 8),
                     v3),
        v5 = Instance,
        Instance >= 0) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      v17,
      "TransitionCoordinationActivity");
    v17[0] = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StartActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v17);
    v6 = (*(__int64 (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*v3 + 24LL))(*v3);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = *((_QWORD *)this + 14);
      *((_BYTE *)this + 73) = 1;
      if ( !v8 )
      {
        v9 = (volatile int **)Microsoft::WRL::Details::Make<OneShotTimer>(v16);
        v10 = *v9;
        *v9 = 0LL;
        v11 = *((_QWORD *)this + 14);
        *((_QWORD *)this + 14) = v10;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v12 = *(_QWORD *)v16;
        if ( *(_QWORD *)v16 )
        {
          *(_QWORD *)v16 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v12,
            v10);
        }
        v8 = *((_QWORD *)this + 14);
        if ( !v8 )
        {
          v5 = -2147024882;
          v7 = 218LL;
          v13 = 2147942414LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v7,
            (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
            (const char *)v13,
            v16[0]);
          goto LABEL_7;
        }
      }
      if ( this == (TransitionCoordinator *)64 )
        v14 = 0LL;
      else
        v14 = (char *)this + 16;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v8 + 24LL))(v8, 550LL, v14);
      if ( v15 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
          v18,
          v17,
          0LL);
        v18[0] = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=((char *)this + 120, v18);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v18);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v17);
        return 0LL;
      }
      v6 = (*(__int64 (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*v3 + 32LL))(*v3);
      v5 = v6;
      if ( v6 >= 0 )
      {
        *((_BYTE *)this + 73) = 0;
        v16[0] = 2;
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StopWithResult<enum TransitionCoordinatorTelemetry::StopCoordinationReason>(
          v17,
          (unsigned int)v15,
          v16);
        v5 = v15;
LABEL_7:
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v17);
        return v5;
      }
      v7 = 226LL;
    }
    else
    {
      v7 = 212LL;
    }
    v13 = (unsigned int)v6;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF,
    (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)Instance,
    v16[0]);
  return v5;
}
