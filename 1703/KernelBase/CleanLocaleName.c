/*
 * XREFs of CleanLocaleName @ 0x1800702C4
 * Callers:
 *     CopyLocaleNames @ 0x1800700E4 (CopyLocaleNames.c)
 *     GetRegionName @ 0x1800701F4 (GetRegionName.c)
 *     DeriveReadingLayout @ 0x1800B55C8 (DeriveReadingLayout.c)
 *     GetLanguageName @ 0x1800B5D6C (GetLanguageName.c)
 *     GetScriptName @ 0x1800B5F98 (GetScriptName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  int v7; // r9d
  __int64 v8; // rsi
  __int16 *v9; // r10
  int v10; // ebp
  int v11; // r15d
  __int16 *v12; // r12
  int v13; // r13d
  int v14; // r11d
  int v15; // ebx
  int v16; // edi
  int v17; // r8d
  __int64 v18; // r14
  __int16 v19; // cx
  __int16 v20; // ax
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // ax
  __int16 v25; // ax
  __int16 v26; // ax
  __int16 v27; // ax
  __int16 v28; // ax
  __int16 v29; // ax
  __int16 v30; // ax
  __int64 v31; // [rsp+40h] [rbp+8h]
  __int16 v32; // [rsp+50h] [rbp+18h]

  v7 = 0;
  v8 = 0LL;
  v9 = a2;
  LODWORD(v31) = 0;
  v10 = 0;
  v11 = 0;
  v12 = &a2[a3];
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( a2 < v12 )
  {
    v18 = a1 - (_QWORD)a2;
    while ( 1 )
    {
      v19 = *(__int16 *)((char *)a2 + v18);
      *a2 = v19;
      if ( v19 == 45 || v19 == 95 )
      {
        v31 = v8 >> 1;
      }
      else if ( v19 )
      {
        if ( (unsigned __int16)(v19 - 97) <= 0x19u || (unsigned __int16)(v19 - 65) <= 0x19u )
        {
          v14 = 1;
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
        if ( (unsigned int)(v17 - 2) <= 1 && v14 && !v15 && !v16 )
          v10 = v17;
        goto LABEL_17;
      }
      if ( v10 > 0 )
      {
        if ( v7 == 1 )
        {
          if ( v17 == 4 )
          {
            if ( v14 && !v15 && !v16 )
              v11 = 4;
            goto LABEL_17;
          }
        }
        else if ( v7 != 2 || v11 <= 0 )
        {
          goto LABEL_17;
        }
        if ( v17 == 2 )
        {
          if ( !v14 )
            goto LABEL_17;
          if ( !v15 )
            goto LABEL_59;
        }
        if ( v17 == 3 && v15 && !v14 )
        {
LABEL_59:
          if ( !v16 )
            v13 = v17;
        }
      }
LABEL_17:
      if ( !v19 )
      {
        LODWORD(v8) = v31;
        goto LABEL_19;
      }
      ++v7;
      v16 = 0;
      v17 = -1;
      v15 = 0;
      v14 = 0;
LABEL_8:
      ++v17;
      ++a2;
      v8 += 2LL;
      if ( a2 >= v12 )
      {
        LODWORD(v8) = v31;
        goto LABEL_80;
      }
    }
  }
  v19 = v32;
LABEL_80:
  if ( v19 )
    return 0LL;
LABEL_19:
  if ( a2 >= v12 )
    return 0LL;
  *a2 = 0;
  if ( v10 > 0 )
  {
    v20 = *v9;
    if ( (unsigned __int16)(*v9 - 65) <= 0x19u )
      v20 += 32;
    *v9 = v20;
    v21 = v9[1];
    if ( (unsigned __int16)(v21 - 65) <= 0x19u )
      v21 += 32;
    v9[1] = v21;
    if ( v10 == 3 )
    {
      v22 = v9[2];
      if ( (unsigned __int16)(v22 - 65) <= 0x19u )
        v22 += 32;
      v9[2] = v22;
    }
    v9 += v10 + 1;
  }
  if ( v11 > 0 )
  {
    v27 = *v9;
    if ( (unsigned __int16)(*v9 - 97) <= 0x19u )
      v27 -= 32;
    *v9 = v27;
    v28 = v9[1];
    if ( (unsigned __int16)(v28 - 65) <= 0x19u )
      v28 += 32;
    v9[1] = v28;
    v29 = v9[2];
    if ( (unsigned __int16)(v29 - 65) <= 0x19u )
      v29 += 32;
    v9[2] = v29;
    v30 = v9[3];
    if ( (unsigned __int16)(v30 - 65) <= 0x19u )
      v30 += 32;
    v9[3] = v30;
    v9 += v11 + 1;
  }
  if ( v13 == 2 )
  {
    v25 = *v9;
    if ( (unsigned __int16)(*v9 - 97) <= 0x19u )
      v25 -= 32;
    *v9 = v25;
    v26 = v9[1];
    if ( (unsigned __int16)(v26 - 97) <= 0x19u )
      v26 -= 32;
    v9[1] = v26;
    v9 += 3;
  }
  if ( v10 > 0 )
  {
    while ( v9 < v12 && *v9 )
    {
      v23 = *v9;
      if ( (unsigned __int16)(*v9 - 65) <= 0x19u )
        v23 += 32;
      *v9++ = v23;
    }
  }
  if ( a4 )
    *a4 = v10;
  if ( a5 )
    *a5 = v11;
  if ( a6 )
    *a6 = v13;
  if ( a7 )
    *a7 = v8;
  return 1LL;
}
