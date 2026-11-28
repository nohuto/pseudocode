/*
 * XREFs of sub_180398B44 @ 0x180398B44
 * Callers:
 *     sub_180344E10 @ 0x180344E10 (sub_180344E10.c)
 *     sub_180399BAC @ 0x180399BAC (sub_180399BAC.c)
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 *     sub_1805C5544 @ 0x1805C5544 (sub_1805C5544.c)
 * Callees:
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 */

__int64 __fastcall sub_180398B44(unsigned int a1, int a2, int a3, _DWORD *a4)
{
  unsigned int v8; // r10d
  char *v9; // rax
  int v10; // ebx
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF

  v8 = -2147024809;
  if ( a1 - 1 <= 5 )
  {
    v9 = sub_18004C2A8(a1, 0, a3, 0);
    v10 = *sub_1802252B4(v12, (int *)v9 + 2, a2, 100);
    *a4 = v10 + sub_180398488(a1, a2, a3);
    return 0;
  }
  return v8;
}
