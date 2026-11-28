/*
 * XREFs of sub_180280CBC @ 0x180280CBC
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_1802807D0 @ 0x1802807D0 (sub_1802807D0.c)
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 *     sub_180281328 @ 0x180281328 (sub_180281328.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280CBC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 96LL))(*(_QWORD *)(a1 + 96));
    sub_180008184((__int64 *)(a1 + 96));
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065ADB0);
  }
  return sub_180280C70(a1);
}
