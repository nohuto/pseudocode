/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@Z @ 0x18058F314
 * Callers:
 *     ??$AddTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@Z @ 0x18058F048 (--$AddTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_4a.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax

  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = *a2;
  v3 = a2[1];
  *(_QWORD *)(a1 + 80) = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
  *(_QWORD *)(a1 + 88) = a2[2];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 88));
  return a1;
}
