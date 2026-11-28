/*
 * XREFs of sub_1803D52E0 @ 0x1803D52E0
 * Callers:
 *     sub_1803D6A60 @ 0x1803D6A60 (sub_1803D6A60.c)
 *     sub_1803D8E90 @ 0x1803D8E90 (sub_1803D8E90.c)
 * Callees:
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     sub_18014B82C @ 0x18014B82C (sub_18014B82C.c)
 */

__int64 __fastcall sub_1803D52E0(__int64 a1)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_18014B82C(a1 + 16, 24LL, 2, (__int64 (__fastcall *)(__int64))sub_1803D54B0);
  sub_180132484((_QWORD *)(a1 + 64), 8LL, 2, (__int64 (__fastcall *)(_QWORD *))sub_180166030);
  return a1;
}
