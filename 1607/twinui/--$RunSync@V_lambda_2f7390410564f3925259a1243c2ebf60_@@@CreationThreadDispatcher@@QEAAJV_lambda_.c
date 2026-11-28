/*
 * XREFs of ??$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x18000745C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5db47330c2880b805208e36ad1bab9ed_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180007810 (-Run@-$CTaskWrapper@V_lambda_5db47330c2880b805208e36ad1bab9ed_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_ba72be28aed79d01121e4b083e770572_@@@Z @ 0x180007840 (--$CreateAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@YA-AV-$ComPtr@UIA.c)
 *     _lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_ @ 0x180007980 (_lambda_2f7390410564f3925259a1243c2ebf60_--_lambda_2f7390410564f3925259a1243c2ebf60_.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009B610 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inte_ea_18009B610.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B4C7C (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync<_lambda_2f7390410564f3925259a1243c2ebf60_>(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v11; // [rsp+40h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF

  v11 = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(a1 + 32, &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_(v9, a2);
    CreateAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>(&v12, v9);
    if ( *(_QWORD *)v9 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    if ( v12 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      v4 = v5;
      if ( v5 >= 0 )
      {
LABEL_6:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v12);
        goto LABEL_7;
      }
      v8 = (unsigned int)v5;
      v7 = 77LL;
    }
    else
    {
      v4 = -2147024882;
      v7 = 74LL;
      v8 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v8,
      v9[0]);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3,
    v9[0]);
LABEL_7:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v11);
  if ( *a2 )
  {
    *a2 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  return v4;
}
