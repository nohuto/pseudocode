/*
 * XREFs of GetMBDefaultComp @ 0x1800BE358
 * Callers:
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetMBCompMB @ 0x1800BDEA4 (GetMBCompMB.c)
 *     GetMBCompSB @ 0x1800BE210 (GetMBCompSB.c)
 */

__int64 __fastcall GetMBDefaultComp(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        char *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        int a8)
{
  unsigned int v8; // esi
  char *v9; // r14
  _WORD *v11; // rbx
  unsigned int v13; // r14d
  _DWORD *v14; // r12
  __int16 v15; // r13
  _DWORD *v17; // r12
  __int16 v18; // r13
  unsigned __int64 v19; // r12
  _DWORD *v20; // r13
  int MBCompSB; // eax
  _DWORD *v22; // r13
  int MBCompMB; // eax
  _DWORD v24[4]; // [rsp+50h] [rbp-10h] BYREF

  v8 = 0;
  v9 = a4;
  v11 = a2;
  if ( !a5 )
  {
    v13 = a8 | 0x80000000;
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      if ( (unsigned __int64)a2 < a3 )
      {
        v14 = a7;
        v15 = a6;
        do
          v8 += GetMBCompSB(a1, v13, v11++, (char *)&a5, (unsigned __int64)&a5 + 2, v8, v15, v14, v24);
        while ( (unsigned __int64)v11 < a3 );
      }
    }
    else if ( (unsigned __int64)a2 < a3 )
    {
      v17 = a7;
      v18 = a6;
      do
        v8 += GetMBCompMB(a1, v13, v11++, (unsigned __int8 *)&a5, (unsigned __int64)&a5 + 2, v8, v18, v17, v24);
      while ( (unsigned __int64)v11 < a3 );
    }
    return v8;
  }
  v19 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      v20 = a7;
      do
      {
        MBCompSB = GetMBCompSB(a1, a8, v11, v9, v19, v8, a6, v20, v24);
        if ( v24[0] )
          break;
        v8 += MBCompSB;
        ++v11;
        v9 += MBCompSB;
      }
      while ( (unsigned __int64)v11 < a3 );
      goto LABEL_21;
    }
    return v8;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return v8;
  v22 = a7;
  do
  {
    MBCompMB = GetMBCompMB(a1, a8, v11, (unsigned __int8 *)v9, v19, v8, a6, v22, v24);
    if ( v24[0] )
      break;
    v8 += MBCompMB;
    ++v11;
    v9 += MBCompMB;
  }
  while ( (unsigned __int64)v11 < a3 );
LABEL_21:
  if ( (unsigned __int64)v11 >= a3 )
    return v8;
  SetLastError_0(0x7Au);
  return 0LL;
}
