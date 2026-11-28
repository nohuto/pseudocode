/*
 * XREFs of sub_18034C8BC @ 0x18034C8BC
 * Callers:
 *     sub_18034AFB0 @ 0x18034AFB0 (sub_18034AFB0.c)
 *     sub_18034B558 @ 0x18034B558 (sub_18034B558.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_18034C8BC(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374(a3, 0x18uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 40 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1
      && *(_QWORD *)(v6 + 40 * v5 + 8) == *(_QWORD *)a3
      && *(_QWORD *)(v6 + 40 * v5 + 16) == *(_QWORD *)(a3 + 8)
      && *(_BYTE *)(v6 + 40 * v5 + 24) == *(_BYTE *)(a3 + 16) )
    {
      return v6 + 40 * v5;
    }
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 40 * v5;
}
