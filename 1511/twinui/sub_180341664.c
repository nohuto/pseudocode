/*
 * XREFs of sub_180341664 @ 0x180341664
 * Callers:
 *     sub_1801593F0 @ 0x1801593F0 (sub_1801593F0.c)
 *     sub_18022483C @ 0x18022483C (sub_18022483C.c)
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_1802B4A0C @ 0x1802B4A0C (sub_1802B4A0C.c)
 *     sub_1802F5728 @ 0x1802F5728 (sub_1802F5728.c)
 *     sub_180315B00 @ 0x180315B00 (sub_180315B00.c)
 *     sub_18032067C @ 0x18032067C (sub_18032067C.c)
 *     sub_18033C5C8 @ 0x18033C5C8 (sub_18033C5C8.c)
 *     sub_18033C668 @ 0x18033C668 (sub_18033C668.c)
 *     sub_18033FE04 @ 0x18033FE04 (sub_18033FE04.c)
 *     sub_18034130C @ 0x18034130C (sub_18034130C.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_18034AC10 @ 0x18034AC10 (sub_18034AC10.c)
 *     sub_18034ADDC @ 0x18034ADDC (sub_18034ADDC.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 *     sub_18034D1F8 @ 0x18034D1F8 (sub_18034D1F8.c)
 *     sub_180494620 @ 0x180494620 (sub_180494620.c)
 *     sub_180516630 @ 0x180516630 (sub_180516630.c)
 *     sub_1805AFA00 @ 0x1805AFA00 (sub_1805AFA00.c)
 *     sub_1805AFBBC @ 0x1805AFBBC (sub_1805AFBBC.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_180341664(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374((__int64)a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 24 * v5 + 8) == *a3 )
      return v6 + 24 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
