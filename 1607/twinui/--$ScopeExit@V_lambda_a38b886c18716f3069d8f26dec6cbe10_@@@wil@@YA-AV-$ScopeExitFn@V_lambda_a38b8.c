/*
 * XREFs of ??$ScopeExit@V_lambda_a38b886c18716f3069d8f26dec6cbe10_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_a38b886c18716f3069d8f26dec6cbe10_@@@details@0@$$QEAV_lambda_a38b886c18716f3069d8f26dec6cbe10_@@@Z @ 0x1800293B0
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180027DF0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_a38b886c18716f3069d8f26dec6cbe10_>(__int64 a1, _QWORD *a2)
{
  *(_QWORD *)a1 = 0LL;
  if ( (_QWORD *)a1 != a2 )
  {
    *(_QWORD *)a1 = *a2;
    *a2 = 0LL;
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
