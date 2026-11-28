/*
 * XREFs of sub_180037600 @ 0x180037600
 * Callers:
 *     sub_18003730C @ 0x18003730C (sub_18003730C.c)
 *     sub_1800374C0 @ 0x1800374C0 (sub_1800374C0.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 * Callees:
 *     sub_1800379AC @ 0x1800379AC (sub_1800379AC.c)
 */

int *__fastcall sub_180037600(__int64 a1, int *a2)
{
  _DWORD *v2; // rdi
  int v3; // ebp
  int v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // eax

  v2 = (_DWORD *)(a1 - 216);
  v3 = *(_DWORD *)(a1 - 156) - *(_DWORD *)(a1 - 164);
  v6 = sub_1800379AC(a1 - 216);
  v7 = MulDiv(v2[80], v2[62] - v2[60], v2[63] - v2[61]);
  v8 = v2[81];
  a2[1] = 0;
  v9 = v2[97];
  a2[3] = v3;
  v10 = v6 * v7 + (v6 - 1) * v8 + 2 * v9;
  v11 = (*(_DWORD *)(a1 - 160) - v10 - *(_DWORD *)(a1 - 168)) / 2;
  *a2 = v11;
  a2[2] = v10 + v11;
  return a2;
}
