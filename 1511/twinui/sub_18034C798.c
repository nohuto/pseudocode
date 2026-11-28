/*
 * XREFs of sub_18034C798 @ 0x18034C798
 * Callers:
 *     sub_1802E9834 @ 0x1802E9834 (sub_1802E9834.c)
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 *     sub_1802EC548 @ 0x1802EC548 (sub_1802EC548.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_1802F107C @ 0x1802F107C (sub_1802F107C.c)
 *     sub_18034A320 @ 0x18034A320 (sub_18034A320.c)
 *     sub_1805AE540 @ 0x1805AE540 (sub_1805AE540.c)
 *     sub_1805AFA50 @ 0x1805AFA50 (sub_1805AFA50.c)
 *     sub_1805B4AA0 @ 0x1805B4AA0 (sub_1805B4AA0.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_18034C798(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 12 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 12 * v5 + 4) == *a3 )
      return v6 + 12 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 12 * v5;
}
