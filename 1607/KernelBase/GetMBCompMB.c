/*
 * XREFs of GetMBCompMB @ 0x1800A9060
 * Callers:
 *     GetMBDefaultComp @ 0x180058A08 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompMB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _BYTE *v9; // rsi
  int v10; // r10d
  __int16 v12; // bp
  BOOL v14; // r15d
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // rsi
  __int64 v19; // rax
  __int16 v20; // bx
  unsigned __int8 v21; // r13
  int v22; // edx
  __int64 v23; // r14
  unsigned __int16 v24; // cx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int8 v30; // dl
  unsigned int v31; // r8d
  unsigned __int16 v32; // dx
  __int16 v33; // cx
  __int64 v34; // rax
  __int16 v35; // cx
  unsigned int v36; // [rsp+38h] [rbp+10h]

  v9 = a4 + 1;
  v10 = 0;
  v12 = a2;
  v14 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_1801F3370
                 + 6LL
                 * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                            + 2
                                                            * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * (unsigned __int8)HIBYTE(*a3)) >> 1)))
                                      + (*(_BYTE *)a3 & 0xF)
                                      + qword_1801F3378)
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
    {
      *a9 = 1;
      return 0LL;
    }
    v28 = (unsigned __int16)*a3;
    v29 = a1[7];
    v30 = *(_BYTE *)(v29 + 2 * v28 + 1);
    if ( v30 )
    {
      if ( (unsigned __int64)(a4 + 1) < a5 )
      {
        *a4 = v30;
        v31 = 2;
        *v9 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
      else
      {
        v31 = 0;
      }
    }
    else
    {
      v31 = 1;
      *a4 = *(_BYTE *)(v29 + 2 * v28);
    }
    if ( (v12 & 0x400) != 0 )
    {
      if ( v31 != 1 || (_mm_lfence(), *(_WORD *)(a1[3] + 2LL * *a4) == *a3) )
      {
        if ( v31 != 2 )
          goto LABEL_67;
        if ( a1[6] )
        {
          _mm_lfence();
          v32 = *(_WORD *)(a1[6] + 2LL * *a4);
        }
        else
        {
          v32 = 0;
        }
        if ( !v32 )
          goto LABEL_68;
        _mm_lfence();
        if ( *(_WORD *)(a1[6] + 2 * ((unsigned __int8)*v9 + (unsigned __int64)v32)) == *a3 )
          goto LABEL_68;
      }
      v33 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v33) )
      {
        if ( (unsigned __int64)(a4 + 1) >= a5 )
        {
LABEL_64:
          v31 = 0;
LABEL_76:
          *a9 = 1;
          return v31;
        }
        *a4 = HIBYTE(v33);
        v31 = 2;
        *v9 = v33;
LABEL_68:
        v34 = a1[2];
        v35 = *(_WORD *)(v34 + 4);
        if ( *a4 != (_BYTE)v35 )
          return v31;
        if ( *a3 == *(_WORD *)(v34 + 8) )
          return v31;
        *a8 = 1;
        if ( v35 == a7 )
          return v31;
        if ( !HIBYTE(a7) )
        {
          *a4 = a7;
          return 1;
        }
        if ( (unsigned __int64)(a4 + 1) < a5 )
        {
          *a4 = HIBYTE(a7);
          v31 = 2;
          *v9 = a7;
          return v31;
        }
        goto LABEL_64;
      }
      *a4 = v33;
      v31 = 1;
    }
LABEL_67:
    if ( !v31 )
      goto LABEL_76;
    goto LABEL_68;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 >= 1 )
  {
    v36 = a2 & 0x80000000;
    if ( a2 < 0 )
    {
      v16 = *a4;
      if ( v16 == a7 )
        return 0LL;
      if ( a6 <= 1 )
      {
LABEL_11:
        v18 = (unsigned __int16)*(a3 - 1);
        v19 = a1[7];
        LOBYTE(v20) = *(_BYTE *)(v19 + 2 * v18 + 1);
        if ( (_BYTE)v20 )
        {
          v21 = *(_BYTE *)(v19 + 2 * v18);
          v22 = 2;
        }
        else
        {
          LOBYTE(v20) = *(_BYTE *)(v19 + 2 * v18);
          v22 = 1;
          v21 = BYTE1(v36);
        }
        if ( (v12 & 0x400) != 0 )
        {
          if ( v22 == 1 && *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v20) != (_WORD)v18
            || v22 == 2
            && ((v23 = a1[6]) == 0 ? (v24 = 0) : (v24 = *(_WORD *)(v23 + 2LL * (unsigned __int8)v20)),
                v24 && *(_WORD *)(v23 + 2 * (v21 + (unsigned __int64)v24)) != (_WORD)v18) )
          {
            v25 = a1[2];
            v20 = HIBYTE(*(_WORD *)(v25 + 4));
            if ( (_BYTE)v20 )
            {
              v22 = 2;
            }
            else
            {
              LOBYTE(v20) = *(_BYTE *)(v25 + 4);
              v22 = 1;
            }
          }
        }
        v26 = a1[2];
        v27 = *(_WORD *)(v26 + 4);
        if ( (_BYTE)v20 == (_BYTE)v27 && (_WORD)v18 != *(_WORD *)(v26 + 8) )
        {
          *a8 = 1;
          if ( v27 != a7 )
            v22 = (HIBYTE(a7) != 0) + 1;
        }
        if ( !v22 )
          goto LABEL_39;
        if ( !v36 )
        {
          v14 = 0;
          a4 -= v22;
        }
        goto LABEL_37;
      }
      v17 = (unsigned __int8)*v9;
    }
    else
    {
      v16 = *(a4 - 1);
      if ( v16 == a7 )
        return 0LL;
      if ( a6 <= 1 )
        goto LABEL_11;
      v17 = *(a4 - 2);
    }
    if ( (v16 | (unsigned __int16)(v17 << 8)) == a7 )
      return 0LL;
    goto LABEL_11;
  }
  v22 = 0;
LABEL_37:
  if ( (unsigned __int64)a4 >= a5 )
  {
    v22 = 0;
LABEL_39:
    *a9 = 1;
    return (unsigned int)v22;
  }
  *a8 = 1;
  if ( HIBYTE(a7) )
  {
    if ( v14 )
    {
      *a9 = 1;
    }
    else
    {
      *a4 = HIBYTE(a7);
      v10 = 2;
      a4[1] = a7;
    }
  }
  else
  {
    *a4 = a7;
    v10 = 1;
  }
  return (unsigned int)(v10 - v22);
}
