/*
 * XREFs of sub_1805C6514 @ 0x1805C6514
 * Callers:
 *     sub_1805A03F0 @ 0x1805A03F0 (sub_1805A03F0.c)
 *     sub_1805A06B0 @ 0x1805A06B0 (sub_1805A06B0.c)
 *     sub_1805A0978 @ 0x1805A0978 (sub_1805A0978.c)
 *     sub_1805C5F24 @ 0x1805C5F24 (sub_1805C5F24.c)
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 *     sub_1805C6354 @ 0x1805C6354 (sub_1805C6354.c)
 *     sub_1805C644C @ 0x1805C644C (sub_1805C644C.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1805C6514(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 20 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 20 * v5 + 4) == *a3 )
      return v6 + 20 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 20 * v5;
}
