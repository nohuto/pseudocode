/*
 * XREFs of _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::__lambda_03b3fdfd46fdb5f4f65f1948e2841a48_ @ 0x1801A936C
 * Callers:
 *     ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AA100 (--_E-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_@@@Interna.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801AFEA0 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::__lambda_03b3fdfd46fdb5f4f65f1948e2841a48_(__int64 a1)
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
