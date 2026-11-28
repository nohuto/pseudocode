/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAA@AEBV_lambda_2a98e9185200ed2782615253c0f64b24_@@$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@Z @ 0x180400840
 * Callers:
 *     ??$AddTask@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAAJK$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@AEBV_lambda_2a98e9185200ed2782615253c0f64b24_@@@Z @ 0x1804002AC (--$AddTask@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV-$CRefCountedObject@ULauncherTipMenuC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180400934 (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 72) = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 72));
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
    (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)(a1 + 80),
    (const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)(a2 + 8));
  *(_BYTE *)(a1 + 392) = *(_BYTE *)(a2 + 320);
  *(_QWORD *)(a1 + 400) = *a3;
  return a1;
}
