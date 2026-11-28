/*
 * XREFs of _lambda_35fd1857cde52691e562bde63cf19373_::__lambda_35fd1857cde52691e562bde63cf19373_ @ 0x1802AF878
 * Callers:
 *     ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_35fd1857cde52691e562bde63cf19373_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B0860 (--_G-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_35fd1857cde52691e562bde63cf19373_@@@Interna.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1802B60E0 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_35fd1857cde52691e562bde63cf19373_::__lambda_35fd1857cde52691e562bde63cf19373_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)a1);
}
