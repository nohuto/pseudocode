/*
 * XREFs of GetMBDefaultComp @ 0x180074430
 * Callers:
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetMBCompMB @ 0x1800AA1A4 (GetMBCompMB.c)
 *     GetMBCompSB @ 0x1800AA534 (GetMBCompSB.c)
 */

__int64 __fastcall GetMBDefaultComp(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        int a8)
{
  unsigned int v8; // ebp
  _BYTE *v9; // rbx
  _WORD *v11; // rdi
  unsigned __int64 v13; // r14
  int v14; // r11d
  _DWORD *v15; // r13
  int v16; // r10d
  __int16 v17; // r12
  __int64 v18; // r9
  _BYTE *v19; // r8
  __int64 v20; // rax
  __int16 v21; // dx
  int v22; // eax
  unsigned int v24; // ebx
  __int64 v25; // r14
  __int16 v26; // r12
  __int64 v27; // r14
  __int16 v28; // r12
  char v29; // cl
  __int64 v30; // r12
  __int16 v31; // r13
  int MBCompMB; // eax
  _DWORD v33[4]; // [rsp+50h] [rbp-38h] BYREF

  v8 = 0;
  v9 = a4;
  v11 = a2;
  if ( !a5 )
  {
    v24 = a8 | 0x80000000;
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      if ( (unsigned __int64)a2 < a3 )
      {
        v25 = (__int64)a7;
        v26 = a6;
        do
          v8 += GetMBCompSB(
                  (_DWORD)a1,
                  v24,
                  (_DWORD)v11++,
                  (unsigned int)&a5,
                  (__int64)&a5 + 2,
                  v8,
                  v26,
                  v25,
                  (__int64)v33);
        while ( (unsigned __int64)v11 < a3 );
      }
    }
    else if ( (unsigned __int64)a2 < a3 )
    {
      v27 = (__int64)a7;
      v28 = a6;
      do
        v8 += GetMBCompMB(
                (_DWORD)a1,
                v24,
                (_DWORD)v11++,
                (unsigned int)&a5,
                (__int64)&a5 + 2,
                v8,
                v28,
                v27,
                (__int64)v33);
      while ( (unsigned __int64)v11 < a3 );
    }
    return v8;
  }
  v13 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      v14 = a8;
      v15 = a7;
      v16 = a8 & 0x50;
      v17 = a6;
      v18 = qword_1801C2358;
      while ( 1 )
      {
        v19 = v9;
        if ( v16
          && (*(_WORD *)(qword_1801C2350
                       + 6LL
                       * *(unsigned __int8 *)((*v11 & 0xF)
                                            + v18
                                            + *(unsigned __int16 *)(v18
                                                                  + 2
                                                                  * (((unsigned __int64)(unsigned __int8)*v11 >> 4)
                                                                   + ((unsigned __int64)*(unsigned __int16 *)(v18 + 2LL * (unsigned __int8)HIBYTE(*v11)) >> 1))))
                       + 4) & 0x8001) == 1 )
        {
          if ( (v14 & 0x10) != 0 )
          {
            v22 = 0;
            goto LABEL_11;
          }
          if ( (int)v8 >= 1 && v14 >= 0 )
            v19 = v9 - 1;
          if ( (unsigned __int64)v19 >= v13 )
            goto LABEL_41;
          *v15 = 1;
          *v19 = v17;
          v22 = (int)v8 < 1;
        }
        else
        {
          if ( (unsigned __int64)v9 >= v13 )
            goto LABEL_41;
          *v9 = *(_BYTE *)((unsigned __int16)*v11 + a1[7]);
          if ( (v14 & 0x400) != 0 )
          {
            _mm_lfence();
            if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)*v9) != *v11 )
              *v9 = *(_BYTE *)(a1[2] + 4LL);
          }
          v20 = a1[2];
          v21 = *(_WORD *)(v20 + 4);
          if ( *v9 == (_BYTE)v21 && *v11 != *(_WORD *)(v20 + 8) )
          {
            *v15 = 1;
            v29 = *v9;
            if ( v21 != v17 )
              v29 = v17;
            *v9 = v29;
          }
          v22 = 1;
        }
        v18 = qword_1801C2358;
LABEL_11:
        v8 += v22;
        ++v11;
        v9 += v22;
        if ( (unsigned __int64)v11 >= a3 )
          return v8;
      }
    }
    return v8;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return v8;
  v30 = (__int64)a7;
  v31 = a6;
  while ( 1 )
  {
    MBCompMB = GetMBCompMB((_DWORD)a1, a8, (_DWORD)v11, (_DWORD)v9, v13, v8, v31, v30, (__int64)v33);
    if ( v33[0] )
      break;
    v8 += MBCompMB;
    ++v11;
    LODWORD(v9) = MBCompMB + (_DWORD)v9;
    if ( (unsigned __int64)v11 >= a3 )
      return v8;
  }
LABEL_41:
  if ( (unsigned __int64)v11 >= a3 )
    return v8;
  SetLastError_0(0x7Au);
  return 0LL;
}
