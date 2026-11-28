/*
 * XREFs of sub_180135A3C @ 0x180135A3C
 * Callers:
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     sub_180076310 @ 0x180076310 (sub_180076310.c)
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_1802A4D30 @ 0x1802A4D30 (sub_1802A4D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180135A3C(__int64 a1, unsigned __int8 a2, int a3)
{
  int v4; // ecx
  __int64 result; // rax

  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 3) = a2;
  *(_BYTE *)(a1 + 2) = -(char)(a2 * a3);
  *(_BYTE *)(a1 + 1) = -(char)(a2 * BYTE1(a3));
  v4 = a2 * BYTE2(a3);
  result = (unsigned int)((unsigned __int64)(2155905153LL * v4) >> 32) >> 31;
  *(_BYTE *)a1 = v4 / 255;
  return result;
}
