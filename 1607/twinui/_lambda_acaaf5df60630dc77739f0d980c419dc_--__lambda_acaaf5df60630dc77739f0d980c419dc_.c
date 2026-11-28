/*
 * XREFs of _lambda_acaaf5df60630dc77739f0d980c419dc_::__lambda_acaaf5df60630dc77739f0d980c419dc_ @ 0x1802AF8DC
 * Callers:
 *     ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_acaaf5df60630dc77739f0d980c419dc_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B0900 (--_G-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_acaaf5df60630dc77739f0d980c419dc_@@@Interna.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1802B6B04 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_acaaf5df60630dc77739f0d980c419dc_::__lambda_acaaf5df60630dc77739f0d980c419dc_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)a1);
}
