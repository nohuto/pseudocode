/*
 * XREFs of CleanLocaleName @ 0x1800781A4
 * Callers:
 *     CopyLocaleNames @ 0x180077FC4 (CopyLocaleNames.c)
 *     GetRegionName @ 0x1800780D4 (GetRegionName.c)
 *     DeriveReadingLayout @ 0x1800B7B60 (DeriveReadingLayout.c)
 *     GetLanguageName @ 0x1800B831C (GetLanguageName.c)
 *     GetScriptName @ 0x1800B854C (GetScriptName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, _DWORD *a6, _DWORD *a7)
{
  __int16 *v7; // r10
  int v8; // r15d
  int v9; // r13d
  __int64 v10; // r9
  int v11; // r11d
  int v12; // ebp
  int v13; // ebx
  int v14; // esi
  __int16 *v15; // rdi
  unsigned __int64 v16; // r12
  int v17; // edx
  int v18; // r8d
  __int64 v19; // r14
  __int16 v20; // cx
  __int16 v21; // cx
  __int16 v22; // cx
  __int16 v23; // cx
  __int16 v24; // cx
  int v26; // eax
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // cx
  __int16 v31; // cx
  __int16 v32; // cx
  __int64 v33; // [rsp+40h] [rbp+8h]
  int v34; // [rsp+50h] [rbp+18h]

  v7 = a2;
  v8 = 0;
  v34 = 0;
  v9 = 0;
  LODWORD(v33) = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 1;
  v13 = 0;
  v14 = 0;
  v15 = a2;
  v16 = (unsigned __int64)&a2[a3];
  v17 = 0;
  v18 = 0;
  if ( (unsigned __int64)v7 < v16 )
  {
    v19 = a1 - (_QWORD)v7;
    while ( 1 )
    {
      v20 = *(__int16 *)((char *)v15 + v19);
      *v15 = v20;
      if ( v20 != 45 && v20 != 95 && v20 )
      {
        if ( (unsigned __int16)(v20 - 97) <= 0x19u || (unsigned __int16)(v20 - 65) <= 0x19u )
        {
          v11 = 1;
        }
        else if ( (unsigned __int16)(v20 - 48) > 9u )
        {
          v14 = 1;
        }
        else
        {
          v13 = 1;
        }
        goto LABEL_8;
      }
      if ( v12 && (v20 == 45 || v20 == 95) )
      {
        if ( v17 < 2 )
          v12 = 0;
        else
          v33 = v10 >> 1;
      }
      if ( !v18 )
      {
        if ( (unsigned int)(v17 - 2) <= 1 && v11 && !v13 && !v14 )
          v8 = v17;
        goto LABEL_19;
      }
      if ( v8 > 0 )
      {
        if ( v18 == 1 )
        {
          if ( v17 == 4 )
          {
            if ( v11 && !v13 && !v14 )
              v9 = 4;
            goto LABEL_19;
          }
        }
        else if ( v18 != 2 || v9 <= 0 )
        {
          goto LABEL_19;
        }
        if ( v17 == 2 )
        {
          if ( !v11 )
            goto LABEL_19;
          if ( !v13 )
            goto LABEL_63;
        }
        if ( v17 == 3 && v13 && !v11 )
        {
LABEL_63:
          v26 = v34;
          if ( !v14 )
            v26 = v17;
          v34 = v26;
        }
      }
LABEL_19:
      if ( !v20 )
      {
        LODWORD(v10) = v34;
        goto LABEL_21;
      }
      ++v18;
      v14 = 0;
      v17 = -1;
      v13 = 0;
      v11 = 0;
LABEL_8:
      ++v17;
      ++v15;
      v10 += 2LL;
      if ( (unsigned __int64)v15 >= v16 )
      {
        LODWORD(v10) = v34;
        goto LABEL_85;
      }
    }
  }
  v20 = 0;
LABEL_85:
  if ( v20 )
    return 0LL;
LABEL_21:
  if ( (unsigned __int64)v15 >= v16 )
    return 0LL;
  *v15 = 0;
  if ( v8 > 0 )
  {
    v21 = *v7;
    if ( (unsigned __int16)(*v7 - 65) <= 0x19u )
      v21 += 32;
    *v7 = v21;
    v22 = v7[1];
    if ( (unsigned __int16)(v22 - 65) <= 0x19u )
      v22 += 32;
    v7[1] = v22;
    if ( v8 == 3 )
    {
      v23 = v7[2];
      if ( (unsigned __int16)(v23 - 65) <= 0x19u )
        v23 += 32;
      v7[2] = v23;
    }
    v7 += v8 + 1;
  }
  if ( v9 > 0 )
  {
    v29 = *v7;
    if ( (unsigned __int16)(*v7 - 97) <= 0x19u )
      v29 -= 32;
    *v7 = v29;
    v30 = v7[1];
    if ( (unsigned __int16)(v30 - 65) <= 0x19u )
      v30 += 32;
    v7[1] = v30;
    v31 = v7[2];
    if ( (unsigned __int16)(v31 - 65) <= 0x19u )
      v31 += 32;
    v7[2] = v31;
    v32 = v7[3];
    if ( (unsigned __int16)(v32 - 65) <= 0x19u )
      v32 += 32;
    v7[3] = v32;
    v7 += v9 + 1;
  }
  if ( (_DWORD)v10 == 2 )
  {
    v27 = *v7;
    if ( (unsigned __int16)(*v7 - 97) <= 0x19u )
      v27 -= 32;
    *v7 = v27;
    v28 = v7[1];
    if ( (unsigned __int16)(v28 - 97) <= 0x19u )
      v28 -= 32;
    v7[1] = v28;
    v7 += 3;
  }
  if ( v8 > 0 )
  {
    while ( (unsigned __int64)v7 < v16 )
    {
      v24 = *v7;
      if ( !*v7 )
        break;
      if ( (unsigned __int16)(v24 - 65) <= 0x19u )
        v24 += 32;
      *v7++ = v24;
    }
  }
  if ( a4 )
    *a4 = v8;
  if ( a5 )
    *a5 = v9;
  if ( a6 )
    *a6 = v10;
  if ( a7 )
    *a7 = v33;
  return 1LL;
}
