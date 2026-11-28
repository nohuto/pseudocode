/*
 * XREFs of sub_18053CDB4 @ 0x18053CDB4
 * Callers:
 *     sub_18053D5B0 @ 0x18053D5B0 (sub_18053D5B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18053CDB4(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = a1[3];
  *a1 = off_18069F388;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    a1[3] = 0LL;
  }
  v3 = a1[4];
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(a1[4]);
    a1[4] = 0LL;
  }
  operator delete(a1);
  return a1;
}
