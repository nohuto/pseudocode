/*
 * XREFs of ?get_InstanceStartDate@CRemoveAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1802B7860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::get_InstanceStartDate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v4 = *(_QWORD *)(a1 + 80);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a2 = *(_QWORD *)(a1 + 80);
  }
  return 0LL;
}
