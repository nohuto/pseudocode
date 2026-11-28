/*
 * XREFs of sub_1800B301C @ 0x1800B301C
 * Callers:
 *     sub_180059440 @ 0x180059440 (sub_180059440.c)
 *     sub_1800B2AF4 @ 0x1800B2AF4 (sub_1800B2AF4.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 *     sub_1803CDAF0 @ 0x1803CDAF0 (sub_1803CDAF0.c)
 *     sub_1803CE140 @ 0x1803CE140 (sub_1803CE140.c)
 *     sub_1803D09C0 @ 0x1803D09C0 (sub_1803D09C0.c)
 *     sub_1803D0DC0 @ 0x1803D0DC0 (sub_1803D0DC0.c)
 *     sub_1803D0E90 @ 0x1803D0E90 (sub_1803D0E90.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_18049EDC8 @ 0x18049EDC8 (sub_18049EDC8.c)
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 *     sub_180580A70 @ 0x180580A70 (sub_180580A70.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800B3E7C @ 0x1800B3E7C (sub_1800B3E7C.c)
 */

__int64 __fastcall sub_1800B301C(_QWORD *a1)
{
  int v1; // ebx
  HANDLE ProcessHandle; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  unknown_libname_1(&ProcessHandle);
  v1 = sub_1800B2E90(0x1000u, 1, &ProcessHandle);
  if ( v1 >= 0 )
    v1 = sub_1800B3E7C(ProcessHandle);
  sub_1800B31EC(&ProcessHandle);
  return (unsigned int)v1;
}
