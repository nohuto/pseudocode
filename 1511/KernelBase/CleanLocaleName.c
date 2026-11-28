/*
 * XREFs of CleanLocaleName @ 0x1800668E0
 * Callers:
 *     CopyLocaleNames @ 0x1800666F4 (CopyLocaleNames.c)
 *     GetRegionName @ 0x18006680C (GetRegionName.c)
 *     DeriveReadingLayout @ 0x1800A4918 (DeriveReadingLayout.c)
 *     GetLanguageName @ 0x1800A4DC4 (GetLanguageName.c)
 *     GetScriptName @ 0x1800A502C (GetScriptName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  int v7; // r9d
  __int64 v8; // rdi
  int v9; // ebp
  int v10; // r13d
  int v11; // r12d
  __int64 v12; // r14
  int v13; // r10d
  __int16 *v14; // r15
  int v15; // r11d
  int v16; // ebx
  int v17; // r8d
  __int64 v18; // rsi
  __int16 v19; // cx
  __int16 *v20; // rdx
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // ax
  __int16 v24; // ax
  __int16 v26; // ax
  __int16 v27; // ax
  __int16 v28; // ax
  __int16 v29; // ax
  __int16 v30; // ax
  __int16 v31; // ax
  __int64 v32; // [rsp+40h] [rbp+8h]
  __int16 v33; // [rsp+50h] [rbp+18h]

  v7 = 0;
  v8 = 0LL;
  v9 = 0;
  LODWORD(v32) = 0;
  v10 = 0;
  v11 = 0;
  v12 = 2LL * a3;
  v13 = 0;
  v14 = &a2[(unsigned __int64)v12 / 2];
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( a2 < &a2[(unsigned __int64)v12 / 2] )
  {
    v18 = a1 - (_QWORD)a2;
    while ( 1 )
    {
      v19 = *(__int16 *)((char *)a2 + v18);
      *a2 = v19;
      if ( v19 == 45 || v19 == 95 )
      {
        v32 = v8 >> 1;
      }
      else if ( v19 )
      {
        if ( (unsigned __int16)(v19 - 97) <= 0x19u || (unsigned __int16)(v19 - 65) <= 0x19u )
        {
          v13 = 1;
        }
        else if ( (unsigned __int16)(v19 - 48) > 9u )
        {
          v16 = 1;
        }
        else
        {
          v15 = 1;
        }
        goto LABEL_8;
      }
      if ( !v7 )
      {
        if ( (unsigned int)(v17 - 2) <= 1 && v13 && !v15 && !v16 )
          v9 = v17;
        goto LABEL_17;
      }
      if ( v9 > 0 )
      {
        if ( v7 == 1 )
        {
          if ( v17 == 4 )
          {
            if ( v13 && !v15 && !v16 )
              v10 = 4;
            goto LABEL_17;
          }
        }
        else if ( v7 != 2 || v10 <= 0 )
        {
          goto LABEL_17;
        }
        if ( v17 == 2 )
        {
          if ( !v13 )
            goto LABEL_17;
          if ( !v15 )
            goto LABEL_74;
        }
        if ( v17 == 3 && v15 && !v13 )
        {
LABEL_74:
          if ( !v16 )
            v11 = v17;
        }
      }
LABEL_17:
      if ( !v19 )
      {
        LODWORD(v8) = v32;
        goto LABEL_19;
      }
      ++v7;
      v16 = 0;
      v17 = -1;
      v15 = 0;
      v13 = 0;
LABEL_8:
      ++v17;
      ++a2;
      v8 += 2LL;
      if ( a2 >= v14 )
      {
        LODWORD(v8) = v32;
        goto LABEL_90;
      }
    }
  }
  v19 = v33;
LABEL_90:
  if ( v19 )
    return 0LL;
LABEL_19:
  if ( a2 >= v14 )
    return 0LL;
  *a2 = 0;
  v20 = &v14[v12 / 0xFFFFFFFFFFFFFFFEuLL];
  if ( v9 > 0 )
  {
    v21 = *v20;
    if ( (unsigned __int16)(*v20 - 65) <= 0x19u )
      v21 += 32;
    *v20 = v21;
    v22 = v20[1];
    if ( (unsigned __int16)(v22 - 65) <= 0x19u )
      v22 += 32;
    v20[1] = v22;
    if ( v9 == 3 )
    {
      v23 = v20[2];
      if ( (unsigned __int16)(v23 - 65) <= 0x19u )
        v23 += 32;
      v20[2] = v23;
    }
    v20 += v9 + 1;
  }
  if ( v10 > 0 )
  {
    v26 = *v20;
    if ( (unsigned __int16)(*v20 - 97) <= 0x19u )
      v26 -= 32;
    *v20 = v26;
    v27 = v20[1];
    if ( (unsigned __int16)(v27 - 65) <= 0x19u )
      v27 += 32;
    v20[1] = v27;
    v28 = v20[2];
    if ( (unsigned __int16)(v28 - 65) <= 0x19u )
      v28 += 32;
    v20[2] = v28;
    v29 = v20[3];
    if ( (unsigned __int16)(v29 - 65) <= 0x19u )
      v29 += 32;
    v20[3] = v29;
    v20 += v10 + 1;
  }
  if ( v11 == 2 )
  {
    v30 = *v20;
    if ( (unsigned __int16)(*v20 - 97) <= 0x19u )
      v30 -= 32;
    *v20 = v30;
    v31 = v20[1];
    if ( (unsigned __int16)(v31 - 97) <= 0x19u )
      v31 -= 32;
    v20[1] = v31;
    v20 += 3;
  }
  if ( v9 > 0 )
  {
    while ( v20 < v14 && *v20 )
    {
      v24 = *v20;
      if ( (unsigned __int16)(*v20 - 65) <= 0x19u )
        v24 += 32;
      *v20++ = v24;
    }
  }
  if ( a4 )
    *a4 = v9;
  if ( a5 )
    *a5 = v10;
  if ( a6 )
    *a6 = v11;
  if ( a7 )
    *a7 = v8;
  return 1LL;
}
