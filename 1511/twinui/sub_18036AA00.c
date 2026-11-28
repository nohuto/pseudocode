/*
 * XREFs of sub_18036AA00 @ 0x18036AA00
 * Callers:
 *     sub_180367CF0 @ 0x180367CF0 (sub_180367CF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180367980 @ 0x180367980 (sub_180367980.c)
 */

__int64 __fastcall sub_18036AA00(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180367980(a1[3] + 16LL);
  v2 = a1[1];
  sub_180008184(a1 + 2);
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 48LL))(v2, a1 + 2);
}
