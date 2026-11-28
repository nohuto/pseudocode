/*
 * XREFs of sub_180037560 @ 0x180037560
 * Callers:
 *     sub_180037190 @ 0x180037190 (sub_180037190.c)
 *     sub_1800374C0 @ 0x1800374C0 (sub_1800374C0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180037560(__int64 a1, _DWORD *a2)
{
  int v4; // ebp
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edx
  int v8; // ecx

  v4 = *(_DWORD *)(a1 - 156) - *(_DWORD *)(a1 - 164);
  v5 = *(_QWORD *)(a1 + 576);
  v6 = MulDiv(
         *(_DWORD *)(a1 + 104),
         *(_DWORD *)(a1 + 32) - *(_DWORD *)(a1 + 24),
         *(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28));
  v7 = (v5 - 1) * *(_DWORD *)(a1 + 108);
  v8 = *(_DWORD *)(a1 + 172);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = v7 + 2 * v8 + v5 * v6;
  a2[3] = v4;
  return a2;
}
