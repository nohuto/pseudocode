/*
 * XREFs of SpecialMBToWC @ 0x180037890
 * Callers:
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     NlsAnsiToUnicode @ 0x1800B704C (NlsAnsiToUnicode.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall SpecialMBToWC(_QWORD *a1, char a2, unsigned __int8 *a3, int a4, _WORD *a5, int a6)
{
  __int64 v6; // r11
  __int64 v8; // r10
  unsigned __int8 *v9; // rdi
  unsigned __int64 v10; // r11
  _WORD *v11; // r9
  bool v12; // zf
  int v13; // edx
  __int64 v14; // rax
  __int16 v16; // cx
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int16 v19; // r15
  _BYTE *v20; // r14
  __int16 v21; // ax
  unsigned int v22; // edx
  __int64 v23; // r15
  __int16 v24; // cx
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int16 v27; // si
  unsigned __int8 v28; // cl
  __int64 v29; // rax
  __int16 v30; // cx
  __int64 v31; // rcx
  __int64 v32; // rax

  LODWORD(v6) = 0;
  v8 = a1[3];
  v9 = &a3[a4];
  if ( !a6 || !a5 )
  {
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      LODWORD(v6) = a4;
    }
    else if ( a3 < v9 )
    {
      v31 = a1[6];
      do
      {
        if ( !v31 || !*(_WORD *)(v31 + 2LL * *a3) || a3 + 1 == v9 || (v32 = 2LL, !a3[1]) )
          v32 = 1LL;
        a3 += v32;
        LODWORD(v6) = v6 + 1;
      }
      while ( a3 < v9 );
    }
    return (unsigned int)v6;
  }
  v10 = (unsigned __int64)&a5[a6];
  v11 = a5;
  if ( *(_WORD *)(a1[2] + 2LL) != 1 )
  {
    if ( (a2 & 8) != 0 )
    {
      if ( a3 >= v9 )
      {
LABEL_34:
        v6 = v11 - a5;
        goto LABEL_9;
      }
      while ( 1 )
      {
        if ( (unsigned __int64)v11 >= v10 )
          goto LABEL_34;
        v18 = a1[6];
        if ( v18 && (v19 = *(_WORD *)(v18 + 2LL * *a3)) != 0 )
        {
          v20 = a3 + 1;
          if ( a3 + 1 != v9 && *v20 )
          {
            v21 = *(_WORD *)(v18 + 2 * (v19 + (unsigned __int64)(unsigned __int8)*v20));
            v22 = 2;
            *v11 = v21;
            v23 = a1[2];
            if ( v21 == *(_WORD *)(v23 + 6) && _byteswap_ushort(*(_WORD *)a3) != *(_WORD *)(v23 + 10) )
              *v11 = -1;
            goto LABEL_33;
          }
        }
        else
        {
          v24 = *(_WORD *)(v8 + 2LL * *a3);
          *v11 = v24;
          v25 = a1[2];
          if ( (v24 != *(_WORD *)(v25 + 6) || *a3 == *(_WORD *)(v25 + 10)) && (unsigned __int16)(v24 + 0x2000) > 0x18FFu )
            goto LABEL_32;
        }
        *v11 = -1;
LABEL_32:
        v22 = 1;
LABEL_33:
        ++v11;
        a3 += v22;
        if ( a3 >= v9 )
          goto LABEL_34;
      }
    }
    if ( a3 >= v9 )
    {
LABEL_46:
      LODWORD(v6) = v11 - a5;
      goto LABEL_9;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)v11 >= v10 )
        goto LABEL_46;
      v26 = a1[6];
      if ( !v26 )
        break;
      v27 = *(_WORD *)(v26 + 2LL * *a3);
      if ( !v27 )
        break;
      if ( a3 + 1 == v9 || (v28 = a3[1]) == 0 )
      {
        v30 = *(_WORD *)(a1[2] + 6LL);
LABEL_44:
        v29 = 1LL;
        *v11 = v30;
        goto LABEL_45;
      }
      *v11 = *(_WORD *)(v26 + 2 * (v27 + (unsigned __int64)v28));
      v29 = 2LL;
LABEL_45:
      a3 += v29;
      ++v11;
      if ( a3 >= v9 )
        goto LABEL_46;
    }
    v30 = *(_WORD *)(v8 + 2LL * *a3);
    goto LABEL_44;
  }
  LODWORD(v6) = (_DWORD)v9 - (_DWORD)a3;
  if ( a6 < (__int64)((int)v9 - (int)a3) )
    LODWORD(v6) = a6;
  v12 = (a2 & 8) == 0;
  v13 = v6;
  if ( v12 )
  {
    if ( (int)v6 > 0 )
    {
      do
      {
        v14 = *a3;
        ++v11;
        ++a3;
        --v13;
        *(v11 - 1) = *(_WORD *)(v8 + 2 * v14);
      }
      while ( v13 > 0 );
    }
  }
  else if ( (int)v6 > 0 )
  {
    do
    {
      v16 = *(_WORD *)(v8 + 2LL * *a3);
      *v11 = v16;
      v17 = a1[2];
      if ( v16 == *(_WORD *)(v17 + 6) && *a3 != *(_WORD *)(v17 + 10) || (unsigned __int16)(v16 + 0x2000) <= 0x18FFu )
        *v11 = -1;
      ++a3;
      ++v11;
      --v13;
    }
    while ( v13 > 0 );
  }
LABEL_9:
  if ( a3 >= v9 )
    return (unsigned int)v6;
  SetLastError_0(0x7Au);
  return 0LL;
}
