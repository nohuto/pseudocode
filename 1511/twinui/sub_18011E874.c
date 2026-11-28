/*
 * XREFs of sub_18011E874 @ 0x18011E874
 * Callers:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_18011E5F8 @ 0x18011E5F8 (sub_18011E5F8.c)
 *     sub_1801EA498 @ 0x1801EA498 (sub_1801EA498.c)
 *     sub_1801EB7DC @ 0x1801EB7DC (sub_1801EB7DC.c)
 *     sub_1801F39A8 @ 0x1801F39A8 (sub_1801F39A8.c)
 *     sub_18020C440 @ 0x18020C440 (sub_18020C440.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 *     sub_1802A4EE8 @ 0x1802A4EE8 (sub_1802A4EE8.c)
 *     sub_180433EA4 @ 0x180433EA4 (sub_180433EA4.c)
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 *     sub_1804368A0 @ 0x1804368A0 (sub_1804368A0.c)
 *     sub_1804368E0 @ 0x1804368E0 (sub_1804368E0.c)
 *     sub_180436920 @ 0x180436920 (sub_180436920.c)
 *     sub_180436960 @ 0x180436960 (sub_180436960.c)
 *     sub_18043AD78 @ 0x18043AD78 (sub_18043AD78.c)
 *     sub_18043F05C @ 0x18043F05C (sub_18043F05C.c)
 *     sub_18043F170 @ 0x18043F170 (sub_18043F170.c)
 *     sub_180444E14 @ 0x180444E14 (sub_180444E14.c)
 *     sub_180448BF0 @ 0x180448BF0 (sub_180448BF0.c)
 *     sub_1804BB698 @ 0x1804BB698 (sub_1804BB698.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18011E874(__int64 **a1)
{
  __int64 v2; // rbx

  v2 = **a1;
  **a1 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return *a1;
}
