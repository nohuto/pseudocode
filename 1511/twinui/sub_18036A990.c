/*
 * XREFs of sub_18036A990 @ 0x18036A990
 * Callers:
 *     sub_180367C80 @ 0x180367C80 (sub_180367C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036A990(_QWORD *a1)
{
  __int64 v2; // rsi

  AcquireSRWLockShared((PSRWLOCK)(a1[3] + 120LL));
  v2 = a1[1];
  sub_180008184(a1 + 2);
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 56LL))(v2, a1 + 2);
}
