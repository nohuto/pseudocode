/*
 * XREFs of sub_180144320 @ 0x180144320
 * Callers:
 *     sub_18009C780 @ 0x18009C780 (sub_18009C780.c)
 *     sub_1801E3B38 @ 0x1801E3B38 (sub_1801E3B38.c)
 *     sub_18054AC90 @ 0x18054AC90 (sub_18054AC90.c)
 *     sub_18054ADD0 @ 0x18054ADD0 (sub_18054ADD0.c)
 *     sub_180554238 @ 0x180554238 (sub_180554238.c)
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 *     sub_180563B74 @ 0x180563B74 (sub_180563B74.c)
 *     sub_1805640D4 @ 0x1805640D4 (sub_1805640D4.c)
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 *     sub_1805671E0 @ 0x1805671E0 (sub_1805671E0.c)
 *     sub_180567370 @ 0x180567370 (sub_180567370.c)
 *     sub_1805673E0 @ 0x1805673E0 (sub_1805673E0.c)
 *     sub_18056DDD8 @ 0x18056DDD8 (sub_18056DDD8.c)
 *     sub_18057C30C @ 0x18057C30C (sub_18057C30C.c)
 *     sub_1805C39B0 @ 0x1805C39B0 (sub_1805C39B0.c)
 *     sub_1805C3C10 @ 0x1805C3C10 (sub_1805C3C10.c)
 *     sub_1805C3C90 @ 0x1805C3C90 (sub_1805C3C90.c)
 *     sub_1805C3E40 @ 0x1805C3E40 (sub_1805C3E40.c)
 *     sub_1805C3EE0 @ 0x1805C3EE0 (sub_1805C3EE0.c)
 *     sub_1805C45A8 @ 0x1805C45A8 (sub_1805C45A8.c)
 *     sub_1805C48B8 @ 0x1805C48B8 (sub_1805C48B8.c)
 *     sub_1805C4940 @ 0x1805C4940 (sub_1805C4940.c)
 *     sub_1805C4CB4 @ 0x1805C4CB4 (sub_1805C4CB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180144320(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && a2 >= 0 && a2 < *(_DWORD *)a1 )
    return *(_QWORD *)(a1 + 8) + (unsigned int)(a2 * *(_DWORD *)(a1 + 20));
  return result;
}
