/*
 * XREFs of sub_180348550 @ 0x180348550
 * Callers:
 *     sub_180342B94 @ 0x180342B94 (sub_180342B94.c)
 *     sub_18034A154 @ 0x18034A154 (sub_18034A154.c)
 *     sub_18034ACF4 @ 0x18034ACF4 (sub_18034ACF4.c)
 *     sub_18034B398 @ 0x18034B398 (sub_18034B398.c)
 *     sub_1805B929C @ 0x1805B929C (sub_1805B929C.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_180348550(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374((__int64)a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 72 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 72 * v5 + 8) == *a3 )
      return v6 + 72 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 72 * v5;
}
