/*
 * XREFs of pfnwa @ 0x180566AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall pfnwa(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_WAIT a3, int a4)
{
  if ( !a4 )
  {
    if ( *a2 )
      (*(void (__fastcall **)(_QWORD, _QWORD *, PTP_WAIT))(*(_QWORD *)*a2 + 8LL))(*a2, a2, a3);
  }
}
