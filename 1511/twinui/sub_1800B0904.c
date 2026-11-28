/*
 * XREFs of sub_1800B0904 @ 0x1800B0904
 * Callers:
 *     sub_1800B05D4 @ 0x1800B05D4 (sub_1800B05D4.c)
 *     sub_1800B0814 @ 0x1800B0814 (sub_1800B0814.c)
 *     sub_1800B0A40 @ 0x1800B0A40 (sub_1800B0A40.c)
 *     sub_1800B333C @ 0x1800B333C (sub_1800B333C.c)
 *     sub_1800B3610 @ 0x1800B3610 (sub_1800B3610.c)
 *     sub_1800B36CC @ 0x1800B36CC (sub_1800B36CC.c)
 *     sub_1801E1324 @ 0x1801E1324 (sub_1801E1324.c)
 *     sub_1801E80F0 @ 0x1801E80F0 (sub_1801E80F0.c)
 *     sub_1801EE274 @ 0x1801EE274 (sub_1801EE274.c)
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA77C @ 0x1801FA77C (sub_1801FA77C.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 *     sub_180217F30 @ 0x180217F30 (sub_180217F30.c)
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 *     sub_180266378 @ 0x180266378 (sub_180266378.c)
 *     sub_180268D00 @ 0x180268D00 (sub_180268D00.c)
 *     sub_180268E50 @ 0x180268E50 (sub_180268E50.c)
 *     sub_180268F20 @ 0x180268F20 (sub_180268F20.c)
 *     sub_180269040 @ 0x180269040 (sub_180269040.c)
 *     sub_180269160 @ 0x180269160 (sub_180269160.c)
 *     sub_18026AE74 @ 0x18026AE74 (sub_18026AE74.c)
 * Callees:
 *     sub_1800989D0 @ 0x1800989D0 (sub_1800989D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B0904(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int64 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v1 + 16);
    if ( v3 == sub_1800989D0 )
      return sub_1800989D0(v1);
    else
      return v3(v1);
  }
  return result;
}
