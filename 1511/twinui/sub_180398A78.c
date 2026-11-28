/*
 * XREFs of sub_180398A78 @ 0x180398A78
 * Callers:
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 *     sub_1805C5544 @ 0x1805C5544 (sub_1805C5544.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 *     sub_180398A54 @ 0x180398A54 (sub_180398A54.c)
 */

__int64 __fastcall sub_180398A78(unsigned int a1, int a2, int a3, int a4, char a5, _QWORD *a6)
{
  unsigned int v9; // ecx
  __int64 v10; // rcx
  int *v11; // rdi
  int *v12; // rax
  _DWORD *v13; // rdi
  int v14; // eax
  int v16[6]; // [rsp+20h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024809;
  if ( a1 - 1 <= 5 )
  {
    v11 = (int *)sub_18004C2A8(a1, a2, a4, 0);
    if ( a1 - 1 <= 1 )
      a3 = sub_18004C034(v10, 1);
    sub_180398A54(a3, a5, v16, &v17);
    v12 = sub_180286080(v16, v11, v16[0], v17);
    v13 = a6;
    *a6 = *(_QWORD *)v12;
    if ( a1 - 1 <= 1 || a1 - 4 <= 1 )
    {
      v14 = 2 * sub_180398488(a1, a3, a4);
      *v13 += v14;
      v13[1] += v14;
    }
    return 0;
  }
  return v9;
}
