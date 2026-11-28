/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180095F6C
 * Callers:
 *     ??_G?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180024C20 (--_G-$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800960E0 (--_G-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800D2E90 (--_G-$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802513F0 (--_E-$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802D2E50 (--_G-$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V-$CAutoMemPtr@UIHM_P.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802EE870 (--_G-$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802EE8C0 (--_G-$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV-$CRefCountedObje.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804A3A90 (--_E-$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_a7babc43414f5e59c0e3c34e043606a8_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804A3AD0 (--_E-$CSimpleRunnableTaskParam@V_lambda_a7babc43414f5e59c0e3c34e043606a8_@@V-$NativeString@V-$Co.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804A3B20 (--_G-$CSimpleRunnableTaskParam@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V-$NativeString@V-$Co.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804C4DD0 (--_E-$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *hEvent; // rcx

  this->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)CRunnableTask::`vftable'{for `IRunnableTask'};
  this->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CRunnableTask::`vftable'{for `IServiceProvider'};
  this->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CRunnableTask::`vftable'{for `IQueryContinue'};
  this->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  this->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CRunnableTask::`vftable'{for `ITestRunnableTask'};
  hEvent = this->_hEvent;
  if ( hEvent )
  {
    SetEvent(hEvent);
    CloseHandle(this->_hEvent);
  }
}
