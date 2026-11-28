/*
 * XREFs of CubicAckCallback @ 0x1C013390C
 * Callers:
 *     CubicNotifyEvent @ 0x1C0133F30 (CubicNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     StartNewCubicPeriod @ 0x1C0134090 (StartNewCubicPeriod.c)
 *     Template_pqqqqcxxqxqqq @ 0x1C0134128 (Template_pqqqqcxxqxqqq.c)
 */

__int64 __fastcall CubicAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // r14
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r10d
  unsigned int *v14; // rcx
  int v15; // r10d
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned int v18; // r11d
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // r8d
  __int64 v25; // r9
  unsigned int *v26; // rdx
  _QWORD v28[2]; // [rsp+80h] [rbp-48h] BYREF

  LOBYTE(v3) = 0;
  LOBYTE(v4) = 0;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v14 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v24 = *(_DWORD *)(a2 + 4);
      if ( *v14 >= v24 )
      {
        *v14 += *(_DWORD *)(a2 + 8) - v24;
        LODWORD(v14) = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 4);
        *(_DWORD *)(a1 + 16) += (_DWORD)v14;
      }
    }
    else
    {
      *v14 = *a3[1];
      LODWORD(v14) = **a3;
      *(_DWORD *)(a1 + 16) = (_DWORD)v14;
      *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    v8 = **a3;
    if ( (unsigned int)v8 >= *(_DWORD *)(a2 + 16) )
      return 0LL;
    if ( (unsigned int)v8 >= *a3[1] )
    {
      v15 = *(_DWORD *)(a2 + 8);
      v16 = 4 * v15;
      v4 = (MEMORY[0xFFFFF78000000008] - *(_QWORD *)a1) / 0x2710uLL;
      v3 = *(unsigned int *)(a1 + 20)
         + ((((__int64)(v4 - *(_QWORD *)(a1 + 8)) >> 10)
           * 4
           * v15
           / 0xAu
           * ((__int64)((v4 - *(_QWORD *)(a1 + 8)) * (v4 - *(_QWORD *)(a1 + 8))) >> 10)) >> 10);
      if ( v3 < 0 )
        v3 = *(unsigned int *)(a2 + 16);
      v17 = *(_DWORD *)(a2 + 4);
      v18 = *(_DWORD *)(a1 + 16);
      v19 = v17;
      if ( v16 < v17 )
        v19 = 4 * *(_DWORD *)(a2 + 8);
      if ( v19 * v15 / v18 <= 1 )
      {
        v20 = 1;
      }
      else
      {
        if ( v16 < v17 )
          v17 = 4 * *(_DWORD *)(a2 + 8);
        v20 = v17 * v15 / v18;
      }
      *(_DWORD *)(a1 + 16) += v20;
      v21 = *(unsigned int *)(a1 + 16);
      if ( v21 <= v3 )
      {
        v23 = **a3 + 1;
        v14 = (unsigned int *)v23;
        if ( v3 > v23 )
          v23 = v3;
        if ( v23 >= *(unsigned int *)(a2 + 16) )
        {
          LODWORD(v14) = *(_DWORD *)(a2 + 16);
        }
        else if ( v3 > (__int64)v14 )
        {
          LODWORD(v14) = v3;
        }
        **a3 = (unsigned int)v14;
      }
      else
      {
        LODWORD(v14) = **a3 + 1;
        v22 = (unsigned int)v14;
        if ( (unsigned int)v21 > (unsigned int)v14 )
          v22 = *(_DWORD *)(a1 + 16);
        if ( v22 >= *(_DWORD *)(a2 + 16) )
        {
          LODWORD(v14) = *(_DWORD *)(a2 + 16);
        }
        else if ( (unsigned int)v21 > (unsigned int)v14 )
        {
          LODWORD(v14) = *(_DWORD *)(a1 + 16);
        }
        **a3 = (unsigned int)v14;
      }
    }
    else
    {
      StartNewCubicPeriod(a1, v8, *(unsigned int *)(a2 + 8));
      v9 = *(_DWORD *)(a2 + 4);
      v10 = v9;
      v11 = *(_DWORD *)(a2 + 16);
      v12 = 4 * *(_DWORD *)(a2 + 8);
      v13 = **a3;
      if ( v12 < v9 )
        v10 = 4 * *(_DWORD *)(a2 + 8);
      if ( v13 + v10 < v11 )
      {
        if ( v12 < v9 )
          v9 = 4 * *(_DWORD *)(a2 + 8);
        v11 = v13 + v9;
      }
      **a3 = v11;
      LODWORD(v14) = **a3;
      *(_DWORD *)(a1 + 16) = (_DWORD)v14;
    }
  }
  v25 = a1 - 200;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(v14) = 512, (*(_WORD *)(v25 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LOBYTE(v14) = *(_BYTE *)(a2 + 24);
        v26 = *a3;
        v28[1] = 0LL;
        LOBYTE(v14) = (unsigned __int8)v14 & 1;
        Template_pqqqqcxxqxqqq(
          (_DWORD)v14,
          (_DWORD)v26,
          (unsigned int)v28,
          v25,
          *v26,
          *(_DWORD *)(a2 + 12),
          *(_DWORD *)(a2 + 4),
          *(_DWORD *)a2,
          (char)v14,
          v4,
          v3,
          *(_DWORD *)(a1 + 16),
          *(_QWORD *)(a1 + 8),
          *(_DWORD *)(a1 + 20),
          *(_DWORD *)(a1 + 24),
          *(_DWORD *)(a2 + 16),
          a1 - 200,
          0LL);
      }
    }
  }
  return 0LL;
}
