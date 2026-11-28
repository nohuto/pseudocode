/*
 * XREFs of GetMBNoDefault @ 0x1800168E0
 * Callers:
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _BYTE *a4, int a5, __int16 a6)
{
  unsigned __int64 v6; // r11
  __int64 v7; // r10
  __int64 v10; // rdi
  unsigned __int64 v11; // r11
  int j; // r8d
  __int64 v13; // rax
  int i; // r11d
  unsigned int v16; // ecx
  __int64 v17; // r9
  _BYTE *v18; // rcx
  char v19; // al
  int v20; // eax
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r14
  __int64 v25; // r15
  __int64 v26; // rax
  int v27; // ebp
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  int v31; // ebp
  __int64 v32; // r12
  unsigned __int16 v33; // cx
  unsigned __int8 v34; // r14
  __int64 v35; // r8
  unsigned __int16 v36; // ax
  __int16 v37; // cx

  v6 = 0LL;
  v7 = a1[7];
  LODWORD(v10) = 0;
  if ( !a5 )
  {
    v17 = a1[2];
    if ( *(_WORD *)(v17 + 2) == 1 )
      return (unsigned int)((__int64)(a3 - (_QWORD)a2) >> 1);
    v21 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (a6 & 0x400) == 0 )
    {
      if ( (unsigned __int64)a2 > a3 )
        v21 = 0LL;
      if ( v21 )
      {
        do
        {
          v22 = (unsigned __int16)*a2++;
          v23 = 1;
          if ( *(_BYTE *)(v7 + 2 * v22 + 1) )
            v23 = 2;
          ++v6;
          LODWORD(v10) = v23 + v10;
        }
        while ( v6 < v21 );
      }
      return (unsigned int)v10;
    }
    v24 = 0LL;
    if ( (unsigned __int64)a2 > a3 )
      v21 = 0LL;
    if ( !v21 )
      return (unsigned int)v10;
    while ( 1 )
    {
      v25 = (unsigned __int16)*a2;
      v26 = *(unsigned __int8 *)(v7 + 2 * v25 + 1);
      if ( (_BYTE)v26 )
        break;
      v27 = 1;
      if ( *(_WORD *)(a1[3] + 2LL * *(unsigned __int8 *)(v7 + 2 * v25)) != (_WORD)v25 )
        goto LABEL_49;
LABEL_38:
      LODWORD(v10) = v27 + v10;
      ++a2;
      if ( ++v24 >= v21 )
        return (unsigned int)v10;
    }
    v32 = a1[6];
    v27 = 2;
    if ( !v32 )
      goto LABEL_38;
    v33 = *(_WORD *)(v32 + 2 * v26);
    if ( !v33 || *(_WORD *)(v32 + 2 * (*(unsigned __int8 *)(v7 + 2 * v25) + (unsigned __int64)v33)) == (_WORD)v25 )
      goto LABEL_38;
LABEL_49:
    v27 = (HIBYTE(*(_WORD *)(v17 + 4)) != 0) + 1;
    goto LABEL_38;
  }
  v11 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    v10 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v10 )
      LODWORD(v10) = a5;
    if ( (a6 & 0x400) != 0 )
    {
      for ( i = v10; i > 0; --i )
      {
        v16 = *(unsigned __int8 *)((unsigned __int16)*a2 + v7);
        *a4 = v16;
        if ( *(_WORD *)(a1[3] + 2LL * v16) != *a2 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        ++a2;
        ++a4;
      }
    }
    else
    {
      for ( j = v10; j > 0; *(a4 - 1) = *(_BYTE *)(v13 + v7) )
      {
        v13 = (unsigned __int16)*a2;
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
      return (unsigned int)v10;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v11 )
        goto LABEL_8;
      v28 = (unsigned __int16)*a2;
      v29 = *(unsigned __int8 *)(v7 + 2 * v28 + 1);
      if ( (_BYTE)v29 )
      {
        if ( (unsigned __int64)(a4 + 1) >= v11 )
          goto LABEL_8;
        *a4 = v29;
        v31 = 2;
        v34 = *(_BYTE *)(v7 + 2LL * (unsigned __int16)*a2);
        a4[1] = v34;
        v35 = a1[6];
        if ( !v35 )
          goto LABEL_44;
        v36 = *(_WORD *)(v35 + 2 * v29);
        if ( !v36 || *(_WORD *)(v35 + 2 * (v36 + (unsigned __int64)v34)) == *a2 )
          goto LABEL_44;
      }
      else
      {
        v30 = *(unsigned __int8 *)(v7 + 2 * v28);
        v31 = 1;
        *a4 = v30;
        if ( *(_WORD *)(a1[3] + 2LL * v30) == *a2 )
          goto LABEL_44;
      }
      v37 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v37) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v11 )
          goto LABEL_8;
        *a4 = HIBYTE(v37);
        v31 = 2;
        a4[1] = v37;
      }
      else
      {
        *a4 = v37;
        v31 = 1;
      }
LABEL_44:
      ++a2;
      a4 += v31;
      LODWORD(v10) = v31 + v10;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v10;
    }
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v10;
  while ( (unsigned __int64)a4 < v11 )
  {
    v18 = (_BYTE *)(v7 + 2LL * (unsigned __int16)*a2);
    v19 = v18[1];
    if ( v19 )
    {
      if ( (unsigned __int64)(a4 + 1) >= v11 )
        break;
      *a4 = v19;
      v20 = 2;
      a4[1] = *(_BYTE *)(v7 + 2LL * (unsigned __int16)*a2);
    }
    else
    {
      *a4 = *v18;
      v20 = 1;
    }
    LODWORD(v10) = v20 + v10;
    ++a2;
    a4 += v20;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v10;
  }
LABEL_8:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v10;
  SetLastError_0(0x7Au);
  return 0LL;
}
