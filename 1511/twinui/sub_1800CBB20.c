/*
 * XREFs of sub_1800CBB20 @ 0x1800CBB20
 * Callers:
 *     sub_180021E28 @ 0x180021E28 (sub_180021E28.c)
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     sub_1803BD918 @ 0x1803BD918 (sub_1803BD918.c)
 *     sub_1803CA75C @ 0x1803CA75C (sub_1803CA75C.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 *     sub_18057E48C @ 0x18057E48C (sub_18057E48C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CBB20(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0

  v3 = *a3;
  *(_QWORD *)(a1 + 16) = a2;
  *(_OWORD *)a1 = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
