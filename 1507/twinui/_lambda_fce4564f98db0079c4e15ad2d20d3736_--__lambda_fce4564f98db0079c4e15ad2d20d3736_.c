/*
 * XREFs of _lambda_fce4564f98db0079c4e15ad2d20d3736_::__lambda_fce4564f98db0079c4e15ad2d20d3736_ @ 0x1801D25F4
 * Callers:
 *     ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D33C0 (--_E-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Interna.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D8638 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_fce4564f98db0079c4e15ad2d20d3736_::__lambda_fce4564f98db0079c4e15ad2d20d3736_(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)a1);
}
