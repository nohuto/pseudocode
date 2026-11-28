/*
 * XREFs of sub_180360810 @ 0x180360810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1803612D4 @ 0x1803612D4 (sub_1803612D4.c)
 */

__int64 __fastcall sub_180360810(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // ebx

  v11 = sub_1803612D4(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( v11 >= 0 )
    sub_1800B2868((__int64 *)(a1 + 48), a10);
  return (unsigned int)v11;
}
