/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@Z @ 0x1802859B4
 * Callers:
 *     ??$AddTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@Z @ 0x1802855F8 (--$AddTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_d0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rcx

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_DWORD *)(a1 + 72) = *(_DWORD *)a2;
  v4 = (__int64 *)(a1 + 80);
  *v4 = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 88));
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 24);
  return a1;
}
