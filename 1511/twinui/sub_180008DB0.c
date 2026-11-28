/*
 * XREFs of sub_180008DB0 @ 0x180008DB0
 * Callers:
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 * Callees:
 *     sub_180008EA4 @ 0x180008EA4 (sub_180008EA4.c)
 *     sub_1804E8CD8 @ 0x1804E8CD8 (sub_1804E8CD8.c)
 *     sub_1804E8D0C @ 0x1804E8D0C (sub_1804E8D0C.c)
 */

void __fastcall sub_180008DB0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  char v9; // al
  _DWORD *v10; // r9
  _DWORD *v11; // r11
  int v12; // edx
  int v13; // edx
  int v14; // edx
  char v15; // al
  _DWORD *v16; // r9
  _DWORD *v17; // r11
  char v18; // al
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // r8

  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v19 = sub_1804E8D0C(a3);
      goto LABEL_37;
    }
    if ( a2 != 3 )
    {
      if ( a2 == 4 )
      {
LABEL_9:
        if ( !(unsigned __int8)sub_180008EA4(a3) || *(_DWORD *)(a3 + 16) && *(float *)(a3 + 24) != 0.0 )
          goto LABEL_12;
        *(_DWORD *)(v3 + 4) = *(_DWORD *)(v4 + 4);
LABEL_34:
        *(_DWORD *)(v3 + 12) = *(_DWORD *)(v4 + 12);
        goto LABEL_12;
      }
      if ( a2 != 5 )
      {
        if ( a2 == 6 )
        {
          v18 = sub_1804E8D0C(a3);
          goto LABEL_31;
        }
        if ( a2 != 7 )
        {
          if ( a2 != 8 )
            goto LABEL_12;
          goto LABEL_9;
        }
      }
      v18 = sub_1804E8CD8(a3);
LABEL_31:
      if ( !v18 )
        goto LABEL_12;
      goto LABEL_34;
    }
  }
  v19 = sub_1804E8CD8(a3);
LABEL_37:
  if ( v19 )
    *(_DWORD *)(v20 + 4) = *(_DWORD *)(v21 + 4);
LABEL_12:
  v5 = a2 - 1;
  if ( !v5 )
    goto LABEL_28;
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
      goto LABEL_27;
    v8 = v7 - 1;
    if ( !v8 )
    {
      v9 = sub_180008EA4(a3);
      goto LABEL_17;
    }
    v12 = v8 - 1;
    if ( !v12 )
    {
LABEL_27:
      v9 = sub_1804E8CD8(a3);
LABEL_17:
      if ( !v9 )
        return;
      goto LABEL_18;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          return;
        v15 = sub_180008EA4(a3);
        goto LABEL_25;
      }
LABEL_28:
      v15 = sub_1804E8CD8(a3);
LABEL_25:
      if ( v15 )
        *v16 = *v17;
      return;
    }
  }
  if ( (unsigned __int8)sub_1804E8D0C(a3) && (!*(_DWORD *)(v22 + 32) || *(float *)(v22 + 40) == 0.0) )
  {
    *v10 = *v11;
LABEL_18:
    v10[2] = v11[2];
  }
}
