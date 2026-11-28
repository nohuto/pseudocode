/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18014F588
 * Callers:
 *     ??_G?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014F6F0 (--_G-$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014FC10 (--_G-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180285E70 (--_G-$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803D94C0 (--_G-$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V-$CAutoMemPtr@UIHM_P.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180400E20 (--_G-$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180400E70 (--_G-$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV-$CRefCountedObje.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804CD530 (--_E-$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18056F600 (--_E-$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18056F660 (--_E-$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V-$NativeString@V-$Co.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18056F6B0 (--_G-$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V-$NativeString@V-$Co.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18058F4A0 (--_E-$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
