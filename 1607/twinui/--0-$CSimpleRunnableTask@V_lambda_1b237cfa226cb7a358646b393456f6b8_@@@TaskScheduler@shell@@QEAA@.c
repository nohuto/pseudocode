/*
 * XREFs of ??0?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_1b237cfa226cb7a358646b393456f6b8_@@@Z @ 0x18014F734
 * Callers:
 *     ??$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b237cfa226cb7a358646b393456f6b8_@@@Z @ 0x18014F3C4 (--$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `ITestRunnableTask'};
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 72), (const struct AgileGitPtr *)a2);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 80), (const struct AgileGitPtr *)(a2 + 8));
  return a1;
}
