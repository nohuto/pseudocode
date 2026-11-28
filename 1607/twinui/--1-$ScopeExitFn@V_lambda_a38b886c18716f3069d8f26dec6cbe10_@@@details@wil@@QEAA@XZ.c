/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a38b886c18716f3069d8f26dec6cbe10_@@@details@wil@@QEAA@XZ @ 0x180029388
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180027DF0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x1801F3471 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_a38b886c18716f3069d8f26dec6cbe10_>::~ScopeExitFn<_lambda_a38b886c18716f3069d8f26dec6cbe10_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 120LL))(*(_QWORD *)a1, 0LL);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
