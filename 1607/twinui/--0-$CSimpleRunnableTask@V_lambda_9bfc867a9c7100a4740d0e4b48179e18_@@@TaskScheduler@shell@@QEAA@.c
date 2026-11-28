/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@Z @ 0x1804007B4
 * Callers:
 *     ??$AddTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@Z @ 0x180400348 (--$AddTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1805662A4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Impleme.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r11
  __int64 v3; // r10
  __int64 v4; // rcx

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>::`vftable'{for `IRunnableTask'};
  v2 = a2;
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  v3 = a1;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  v4 = *a2;
  *(_QWORD *)(v3 + 72) = *a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveLauncherTrayNotify,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IServiceProvider,IImmersiveShellComponent,IImmersiveLauncherCortana,IXamlLauncherStateCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  *(_BYTE *)(v3 + 80) = *((_BYTE *)v2 + 8);
  *(_DWORD *)(v3 + 84) = *((_DWORD *)v2 + 3);
  *(_DWORD *)(v3 + 88) = *((_DWORD *)v2 + 4);
  return v3;
}
