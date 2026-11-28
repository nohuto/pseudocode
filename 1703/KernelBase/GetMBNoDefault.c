/*
 * XREFs of GetMBNoDefault @ 0x1800273A0
 * Callers:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _BYTE *a4, int a5, __int16 a6)
{
  __int64 v6; // r10
  __int64 v9; // rbp
  unsigned __int64 v10; // r11
  int j; // r8d
  __int64 v12; // rax
  __int64 v14; // r9
  int i; // r11d
  unsigned int v16; // ecx
  _BYTE *v17; // rcx
  char v18; // al
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rax
  int v24; // r11d
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // edi
  __int64 v29; // r14
  unsigned __int16 v30; // cx
  unsigned __int64 v31; // r9
  __int64 v32; // rax
  unsigned __int8 v33; // si
  __int64 v34; // r8
  unsigned __int16 v35; // ax
  __int16 v36; // cx

  v6 = a1[7];
  LODWORD(v9) = 0;
  if ( !a5 )
  {
    v14 = a1[2];
    if ( *(_WORD *)(v14 + 2) == 1 )
      return (unsigned int)((__int64)(a3 - (_QWORD)a2) >> 1);
    v20 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (a6 & 0x400) == 0 )
    {
      v31 = 0LL;
      if ( (unsigned __int64)a2 > a3 )
        v20 = 0LL;
      if ( v20 )
      {
        do
        {
          v32 = (unsigned __int16)*a2++;
          ++v31;
          LODWORD(v9) = (*(_BYTE *)(v6 + 2 * v32 + 1) != 0) + 1 + v9;
        }
        while ( v31 < v20 );
      }
      return (unsigned int)v9;
    }
    v21 = 0LL;
    if ( (unsigned __int64)a2 > a3 )
      v20 = 0LL;
    if ( !v20 )
      return (unsigned int)v9;
    while ( 1 )
    {
      v22 = (unsigned __int16)*a2;
      v23 = *(unsigned __int8 *)(v6 + 2 * v22 + 1);
      if ( (_BYTE)v23 )
        break;
      v24 = 1;
      if ( *(_WORD *)(a1[3] + 2LL * *(unsigned __int8 *)(v6 + 2 * v22)) != (_WORD)v22 )
        goto LABEL_42;
LABEL_31:
      LODWORD(v9) = v24 + v9;
      ++a2;
      if ( ++v21 >= v20 )
        return (unsigned int)v9;
    }
    v29 = a1[6];
    v24 = 2;
    if ( !v29 )
      goto LABEL_31;
    v30 = *(_WORD *)(v29 + 2 * v23);
    if ( !v30 || *(_WORD *)(v29 + 2 * (*(unsigned __int8 *)(v6 + 2 * v22) + (unsigned __int64)v30)) == (_WORD)v22 )
      goto LABEL_31;
LABEL_42:
    v24 = (HIBYTE(*(_WORD *)(v14 + 4)) != 0) + 1;
    goto LABEL_31;
  }
  v10 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    v9 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v9 )
      LODWORD(v9) = a5;
    if ( (a6 & 0x400) != 0 )
    {
      for ( i = v9; i > 0; --i )
      {
        v16 = *(unsigned __int8 *)((unsigned __int16)*a2 + v6);
        *a4 = v16;
        if ( *(_WORD *)(a1[3] + 2LL * v16) != *a2 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        ++a2;
        ++a4;
      }
    }
    else
    {
      for ( j = v9; j > 0; *(a4 - 1) = *(_BYTE *)(v12 + v6) )
      {
        v12 = (unsigned __int16)*a2;
        ++a4;
        ++a2;
        --j;
      }
    }
    goto LABEL_8;
  }
  if ( (a6 & 0x400) != 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v9;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v10 )
        goto LABEL_8;
      v25 = (unsigned __int16)*a2;
      v26 = *(unsigned __int8 *)(v6 + 2 * v25 + 1);
      if ( (_BYTE)v26 )
      {
        if ( (unsigned __int64)(a4 + 1) >= v10 )
          goto LABEL_8;
        *a4 = v26;
        v28 = 2;
        v33 = *(_BYTE *)(v6 + 2LL * (unsigned __int16)*a2);
        a4[1] = v33;
        v34 = a1[6];
        if ( !v34 )
          goto LABEL_37;
        v35 = *(_WORD *)(v34 + 2 * v26);
        if ( !v35 || *(_WORD *)(v34 + 2 * (v35 + (unsigned __int64)v33)) == *a2 )
          goto LABEL_37;
      }
      else
      {
        v27 = *(unsigned __int8 *)(v6 + 2 * v25);
        v28 = 1;
        *a4 = v27;
        if ( *(_WORD *)(a1[3] + 2LL * v27) == *a2 )
          goto LABEL_37;
      }
      v36 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v36) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v10 )
          goto LABEL_8;
        *a4 = HIBYTE(v36);
        v28 = 2;
        a4[1] = v36;
      }
      else
      {
        *a4 = v36;
        v28 = 1;
      }
LABEL_37:
      ++a2;
      a4 += v28;
      LODWORD(v9) = v28 + v9;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v9;
    }
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v9;
  while ( (unsigned __int64)a4 < v10 )
  {
    v17 = (_BYTE *)(v6 + 2LL * (unsigned __int16)*a2);
    v18 = v17[1];
    if ( v18 )
    {
      if ( (unsigned __int64)(a4 + 1) >= v10 )
        break;
      *a4 = v18;
      a4[1] = *(_BYTE *)(v6 + 2LL * (unsigned __int16)*a2);
      v19 = 2LL;
    }
    else
    {
      *a4 = *v17;
      v19 = 1LL;
    }
    ++a2;
    LODWORD(v9) = v19 + v9;
    a4 += v19;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v9;
  }
LABEL_8:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v9;
  SetLastError_0(0x7Au);
  return 0LL;
}
