/*
 * XREFs of CubicAckCallback @ 0x1C01349BC
 * Callers:
 *     CubicNotifyEvent @ 0x1C01350E0 (CubicNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     StartNewCubicPeriod @ 0x1C0135234 (StartNewCubicPeriod.c)
 *     Template_pqqqqcxxqxqqq @ 0x1C0135384 (Template_pqqqqcxxqxqqq.c)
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
  int v15; // r9d
  unsigned int v16; // r8d
  unsigned int v17; // r11d
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // r8d
  __int64 v24; // r9
  unsigned int *v25; // rdx
  _QWORD v27[2]; // [rsp+80h] [rbp-48h] BYREF

  LOBYTE(v3) = 0;
  LOBYTE(v4) = 0;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v14 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v23 = *(_DWORD *)(a2 + 4);
      if ( *v14 >= v23 )
      {
        *v14 += *(_DWORD *)(a2 + 8) - v23;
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
      v4 = (MEMORY[0xFFFFF78000000008] - *(_QWORD *)a1) / 0x2710uLL;
      v3 = *(unsigned int *)(a1 + 20)
         + ((((__int64)(v4 - *(_QWORD *)(a1 + 8)) >> 10)
           * ((__int64)((v4 - *(_QWORD *)(a1 + 8)) * (v4 - *(_QWORD *)(a1 + 8))) >> 10)
           * (4
            * v15
            / 0xAu)) >> 10);
      if ( v3 < 0 )
        v3 = *(unsigned int *)(a2 + 16);
      v16 = *(_DWORD *)(a2 + 4);
      v17 = *(_DWORD *)(a1 + 16);
      v18 = v16;
      if ( 8 * v15 < v16 )
        v18 = 8 * v15;
      if ( v18 * v15 / v17 <= 1 )
      {
        v19 = 1;
      }
      else
      {
        if ( 8 * v15 < v16 )
          v16 = 8 * v15;
        v19 = v16 * v15 / v17;
      }
      *(_DWORD *)(a1 + 16) += v19;
      v20 = *(unsigned int *)(a1 + 16);
      if ( v20 <= v3 )
      {
        v22 = **a3 + 1;
        v14 = (unsigned int *)v22;
        if ( v3 > v22 )
          v22 = v3;
        if ( v22 >= *(unsigned int *)(a2 + 16) )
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
        v21 = (unsigned int)v14;
        if ( (unsigned int)v20 > (unsigned int)v14 )
          v21 = *(_DWORD *)(a1 + 16);
        if ( v21 >= *(_DWORD *)(a2 + 16) )
        {
          LODWORD(v14) = *(_DWORD *)(a2 + 16);
        }
        else if ( (unsigned int)v20 > (unsigned int)v14 )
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
      v12 = 8 * *(_DWORD *)(a2 + 8);
      v13 = **a3;
      if ( v12 < v9 )
        v10 = 8 * *(_DWORD *)(a2 + 8);
      if ( v13 + v10 < v11 )
      {
        if ( v12 < v9 )
          v9 = 8 * *(_DWORD *)(a2 + 8);
        v11 = v13 + v9;
      }
      **a3 = v11;
      LODWORD(v14) = **a3;
      *(_DWORD *)(a1 + 16) = (_DWORD)v14;
    }
  }
  v24 = a1 - 200;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(v14) = 4096, (*(_WORD *)(v24 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LOBYTE(v14) = *(_BYTE *)(a2 + 24);
        v25 = *a3;
        v27[1] = 0LL;
        LOBYTE(v14) = (unsigned __int8)v14 & 1;
        Template_pqqqqcxxqxqqq(
          (_DWORD)v14,
          (_DWORD)v25,
          (unsigned int)v27,
          v24,
          *v25,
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
