/*
 * XREFs of sub_180360890 @ 0x180360890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1803612D4 @ 0x1803612D4 (sub_1803612D4.c)
 */

__int64 __fastcall sub_180360890(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10)
{
  __int64 result; // rax

  result = sub_1803612D4(a1, a2, a4, a5, a6, a7, a8, a9, a10);
  if ( (int)result >= 0 )
    return sub_1800C58B0(a1 + 128, a3, 0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
