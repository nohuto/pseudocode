/*
 * XREFs of ??0?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAA@AEBV_lambda_13c76fda1fdc91edad0341cc6a21f570_@@$$QEAH@Z @ 0x18014FCE8
 * Callers:
 *     ??$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_13c76fda1fdc91edad0341cc6a21f570_@@@Z @ 0x18014F464 (--$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_l.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x18014FDC8 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `ITestRunnableTask'};
  CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(a1 + 72, a2);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 88), (const struct AgileGitPtr *)(a2 + 16));
  CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(a1 + 96, a2 + 24);
  *(_DWORD *)(a1 + 112) = *a3;
  return a1;
}
