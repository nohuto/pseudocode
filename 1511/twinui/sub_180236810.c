/*
 * XREFs of sub_180236810 @ 0x180236810
 * Callers:
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 *     sub_180235A08 @ 0x180235A08 (sub_180235A08.c)
 *     sub_180235BF4 @ 0x180235BF4 (sub_180235BF4.c)
 *     sub_180235D88 @ 0x180235D88 (sub_180235D88.c)
 *     sub_180236078 @ 0x180236078 (sub_180236078.c)
 *     sub_1802361A8 @ 0x1802361A8 (sub_1802361A8.c)
 *     sub_180236230 @ 0x180236230 (sub_180236230.c)
 *     sub_1802362C0 @ 0x1802362C0 (sub_1802362C0.c)
 *     sub_1802364A4 @ 0x1802364A4 (sub_1802364A4.c)
 *     sub_180236520 @ 0x180236520 (sub_180236520.c)
 *     sub_18023659C @ 0x18023659C (sub_18023659C.c)
 *     sub_180236940 @ 0x180236940 (sub_180236940.c)
 *     sub_1802369F4 @ 0x1802369F4 (sub_1802369F4.c)
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028C044 @ 0x18028C044 (sub_18028C044.c)
 *     sub_1803D4470 @ 0x1803D4470 (sub_1803D4470.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180236810(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  v3 = a1[2];
  v4 = 2 * a3;
  if ( *(_QWORD *)(v3 + 8 * v4) == *a1 )
    *a2 = *a1;
  else
    *a2 = **(_QWORD **)(v3 + 8 * v4 + 8);
  return a2;
}
