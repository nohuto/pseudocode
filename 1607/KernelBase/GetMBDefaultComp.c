/*
 * XREFs of GetMBDefaultComp @ 0x180058A08
 * Callers:
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetMBCompMB @ 0x1800A9060 (GetMBCompMB.c)
 *     GetMBCompSB @ 0x1800A93F0 (GetMBCompSB.c)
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
  unsigned int v8; // esi
  _BYTE *v10; // rdi
  _WORD *v11; // rbx
  unsigned __int64 v13; // r15
  int v14; // r11d
  __int16 v15; // r13
  int v16; // r12d
  __int64 v17; // r10
  _BYTE *v18; // r9
  __int64 v19; // rax
  __int16 v20; // dx
  int v21; // eax
  unsigned int v23; // edi
  __int64 v24; // r15
  __int16 v25; // r12
  __int64 v26; // r15
  __int16 v27; // r12
  char v28; // cl
  __int64 v29; // r12
  __int16 v30; // r13
  int MBCompMB; // eax
  _DWORD v32[4]; // [rsp+50h] [rbp-38h] BYREF

  v8 = 0;
  v10 = a4;
  v11 = a2;
  if ( !a5 )
  {
    v23 = a8 | 0x80000000;
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      if ( (unsigned __int64)a2 < a3 )
      {
        v24 = (__int64)a7;
        v25 = a6;
        do
          v8 += GetMBCompSB(
                  (_DWORD)a1,
                  v23,
                  (_DWORD)v11++,
                  (unsigned int)&a5,
                  (__int64)&a5 + 2,
                  v8,
                  v25,
                  v24,
                  (__int64)v32);
        while ( (unsigned __int64)v11 < a3 );
      }
    }
    else if ( (unsigned __int64)a2 < a3 )
    {
      v26 = (__int64)a7;
      v27 = a6;
      do
        v8 += GetMBCompMB(
                (_DWORD)a1,
                v23,
                (_DWORD)v11++,
                (unsigned int)&a5,
                (__int64)&a5 + 2,
                v8,
                v27,
                v26,
                (__int64)v32);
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
      v15 = a6;
      v16 = a8 & 0x50;
      v17 = qword_1801F3378;
      while ( 1 )
      {
        v18 = v10;
        if ( v16
          && (*(_WORD *)(qword_1801F3370
                       + 6LL
                       * *(unsigned __int8 *)(*(unsigned __int16 *)(v17
                                                                  + 2
                                                                  * (((unsigned __int64)*(unsigned __int8 *)v11 >> 4)
                                                                   + ((unsigned __int64)*(unsigned __int16 *)(v17 + 2LL * (unsigned __int8)HIBYTE(*v11)) >> 1)))
                                            + (*(_BYTE *)v11 & 0xF)
                                            + v17)
                       + 4) & 0x8001) == 1 )
        {
          if ( (v14 & 0x10) != 0 )
          {
            v21 = 0;
            goto LABEL_11;
          }
          if ( (int)v8 >= 1 && v14 >= 0 )
            v18 = v10 - 1;
          if ( (unsigned __int64)v18 >= v13 )
            goto LABEL_40;
          *a7 = 1;
          *v18 = v15;
          v21 = (int)v8 < 1;
        }
        else
        {
          if ( (unsigned __int64)v10 >= v13 )
            goto LABEL_40;
          *v10 = *(_BYTE *)((unsigned __int16)*v11 + a1[7]);
          if ( (v14 & 0x400) != 0 )
          {
            _mm_lfence();
            if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)*v10) != *v11 )
              *v10 = *(_BYTE *)(a1[2] + 4LL);
          }
          v19 = a1[2];
          v20 = *(_WORD *)(v19 + 4);
          if ( *v10 == (_BYTE)v20 && *v11 != *(_WORD *)(v19 + 8) )
          {
            *a7 = 1;
            v28 = *v10;
            if ( v20 != v15 )
              v28 = v15;
            *v10 = v28;
          }
          v21 = 1;
        }
        v17 = qword_1801F3378;
LABEL_11:
        v8 += v21;
        ++v11;
        v10 += v21;
        if ( (unsigned __int64)v11 >= a3 )
          return v8;
      }
    }
    return v8;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return v8;
  v29 = (__int64)a7;
  v30 = a6;
  do
  {
    MBCompMB = GetMBCompMB((_DWORD)a1, a8, (_DWORD)v11, (_DWORD)v10, v13, v8, v30, v29, (__int64)v32);
    if ( v32[0] )
      break;
    v8 += MBCompMB;
    ++v11;
    LODWORD(v10) = MBCompMB + (_DWORD)v10;
  }
  while ( (unsigned __int64)v11 < a3 );
LABEL_40:
  if ( (unsigned __int64)v11 >= a3 )
    return v8;
  SetLastError_0(0x7Au);
  return 0LL;
}
