/*
 * XREFs of sub_18033CC14 @ 0x18033CC14
 * Callers:
 *     sub_18030E660 @ 0x18030E660 (sub_18030E660.c)
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 *     sub_180313D20 @ 0x180313D20 (sub_180313D20.c)
 *     sub_180318D20 @ 0x180318D20 (sub_180318D20.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18033C918 @ 0x18033C918 (sub_18033C918.c)
 *     sub_18033CA40 @ 0x18033CA40 (sub_18033CA40.c)
 *     sub_18033CB44 @ 0x18033CB44 (sub_18033CB44.c)
 *     sub_18033CB6C @ 0x18033CB6C (sub_18033CB6C.c)
 *     sub_18033CBB4 @ 0x18033CBB4 (sub_18033CBB4.c)
 *     sub_18033CBE0 @ 0x18033CBE0 (sub_18033CBE0.c)
 * Callees:
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18033A30C @ 0x18033A30C (sub_18033A30C.c)
 *     sub_18033A3CC @ 0x18033A3CC (sub_18033A3CC.c)
 *     sub_18033C714 @ 0x18033C714 (sub_18033C714.c)
 */

void __fastcall sub_18033CC14(__int64 a1, char a2)
{
  bool v4; // al
  char v5; // bp
  bool v6; // r14
  char v7; // si
  char v8; // di
  char v9; // dl
  char v10; // dl
  bool v11; // cl
  bool v12; // al
  char v13; // bp
  char v14; // si
  char v15; // di
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 16) )
    return;
  if ( !*(_BYTE *)(a1 + 89) )
  {
    v16 = a1;
    *(_BYTE *)(a1 + 89) = (int)sub_18033C714(a1 + 40, &v16) >= 0;
  }
  v4 = (*(_DWORD *)(a1 + 76) & 1) != 0 && (*(_BYTE *)(a1 + 84) || *(_BYTE *)(a1 + 90));
  if ( (*(_DWORD *)(a1 + 80) & 1) == 0 || (v5 = 1, !*(_BYTE *)(a1 + 84)) )
    v5 = 0;
  v6 = *(_BYTE *)(a1 + 89) == 0;
  if ( v4 || (v7 = 0, *(int *)(a1 + 96) > 0) )
    v7 = 1;
  if ( a2 && (!*(_BYTE *)(a1 + 90) && !*(_DWORD *)(a1 + 96) || (*(_DWORD *)(a1 + 80) & 1) != 0)
    || *(_BYTE *)(a1 + 85)
    || *(_BYTE *)(a1 + 86)
    || !*(_BYTE *)(a1 + 88) )
  {
    v6 = 1;
    v7 = 0;
    v5 = 0;
  }
  if ( *(_BYTE *)(a1 + 85) || *(_BYTE *)(a1 + 86) || (v8 = 0, *(_BYTE *)(a1 + 92)) )
    v8 = 1;
  if ( (*(_DWORD *)(a1 + 76) & 1) == 0 || (v9 = 0, v8) )
    v9 = 1;
  sub_18033A3CC(*(DirectUI::Element **)(a1 + 16), v9);
  if ( (*(_BYTE *)(a1 + 80) & 1) == 0 || (v10 = 0, v8) )
    v10 = 1;
  sub_18033A3CC(*(DirectUI::Element **)(a1 + 32), v10);
  v11 = v7 || (*(_BYTE *)(a1 + 76) & 6) != 0 && !*(_BYTE *)(a1 + 93);
  v12 = v5 || (*(_BYTE *)(a1 + 80) & 6) != 0 && !*(_BYTE *)(a1 + 93);
  if ( !v11 || (v13 = 1, v8) )
    v13 = 0;
  if ( !v12 || (v14 = 1, v8) )
    v14 = 0;
  v15 = 0;
  if ( (*(_BYTE *)(a1 + 76) & 1) != 0 )
  {
    if ( v13 )
    {
      sub_18033A30C(*(DirectUI::Element **)(a1 + 16), 1);
      if ( (*(_BYTE *)(a1 + 76) & 6) != 0 || *(_DWORD *)(a1 + 96) )
      {
        v15 = 0;
        goto LABEL_57;
      }
      goto LABEL_55;
    }
    if ( !v6 )
    {
LABEL_55:
      v15 = 1;
      goto LABEL_57;
    }
  }
  sub_18033A30C(*(DirectUI::Element **)(a1 + 16), 0);
LABEL_57:
  if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
  {
    if ( v14 )
    {
      sub_18033A30C(*(DirectUI::Element **)(a1 + 32), 1);
      if ( !v15 && (*(_BYTE *)(a1 + 80) & 6) != 0 )
      {
        v15 = 0;
        goto LABEL_65;
      }
      goto LABEL_63;
    }
    if ( !v6 )
    {
LABEL_63:
      v15 = 1;
      goto LABEL_65;
    }
  }
  sub_18033A30C(*(DirectUI::Element **)(a1 + 32), 0);
LABEL_65:
  if ( (*(_BYTE *)(a1 + 76) & 1) != 0 && *(_BYTE *)(a1 + 90) )
    v15 = 0;
  if ( v15 && *(_BYTE *)(a1 + 89) )
  {
    if ( v13 || v14 )
      *(_DWORD *)(a1 + 64) = GetTickCount();
    if ( !*(_QWORD *)(a1 + 40) )
    {
      *(_DWORD *)(a1 + 56) = 1080033280;
      sub_1801EACAC(a1 + 40, *(float *)(a1 + 56));
    }
  }
  else
  {
    sub_1801EBE40((_QWORD *)(a1 + 40));
  }
}
