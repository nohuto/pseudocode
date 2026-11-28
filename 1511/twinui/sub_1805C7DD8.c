/*
 * XREFs of sub_1805C7DD8 @ 0x1805C7DD8
 * Callers:
 *     sub_1805C7220 @ 0x1805C7220 (sub_1805C7220.c)
 *     sub_1805C7240 @ 0x1805C7240 (sub_1805C7240.c)
 *     sub_1805C7260 @ 0x1805C7260 (sub_1805C7260.c)
 * Callees:
 *     sub_1805C7514 @ 0x1805C7514 (sub_1805C7514.c)
 */

__int64 __fastcall sub_1805C7DD8(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // r11
  int v5; // edx

  v3 = (_DWORD *)sub_1805C7514(a1, a2);
  v5 = 0;
  if ( v4 )
    v5 = 2 - (*v4 != 0);
  v3[4] = v5;
  return sub_1805C6FA0(v3, *(void **)(a1 + 72), *(_BYTE *)(a1 + 164), (_BYTE *)(a1 + 164));
}
