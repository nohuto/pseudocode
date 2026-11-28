/*
 * XREFs of CubicAckCallback @ 0x1C004EB30
 * Callers:
 *     CubicNotifyEvent @ 0x1C004F730 (CubicNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqcxxqxqqq @ 0x1C0138E28 (McTemplateK0pqqqqcxxqxqqq.c)
 */

__int64 __fastcall CubicAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  __int64 v3; // rsi
  unsigned __int64 v7; // r15
  unsigned int v8; // ecx
  bool v10; // cf
  unsigned int v11; // ebp
  unsigned int v12; // r9d
  int v13; // r8d
  int i; // r10d
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  __int64 v21; // r9
  int v22; // r9d
  unsigned int v23; // r8d
  unsigned int v24; // r14d
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // edx
  unsigned int *v31; // rcx
  unsigned int v32; // r8d
  unsigned int *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  char v36; // cl
  unsigned int *v37; // rdx
  _QWORD v38[2]; // [rsp+80h] [rbp-48h] BYREF

  LOBYTE(v3) = 0;
  LOBYTE(v7) = 0;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v31 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) >= 0 )
    {
      *v31 = *a3[1];
      *(_DWORD *)(a1 + 16) = **a3;
      *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v32 = *(_DWORD *)(a2 + 4);
      if ( *v31 >= v32 )
      {
        *v31 += *(_DWORD *)(a2 + 8) - v32;
        *(_DWORD *)(a1 + 16) += *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 4);
      }
    }
    goto LABEL_18;
  }
  v8 = **a3;
  if ( v8 >= *(_DWORD *)(a2 + 16) )
    return 0LL;
  if ( v8 < *a3[1] )
  {
    v10 = v8 < *(_DWORD *)(a1 + 24);
    v11 = *(_DWORD *)(a2 + 8);
    *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)(a1 + 20) = v8;
    *(_DWORD *)(a1 + 24) = v8;
    if ( v10 )
      *(_DWORD *)(a1 + 20) = 17 * v8 / 0x14;
    v12 = 0;
    v13 = 0;
    for ( i = 30; i >= 0; i -= 3 )
    {
      v15 = 2 * v13;
      v13 = 2 * v13 + 1;
      v12 = (((1536 * (*(_DWORD *)(a1 + 20) / v11)) >> 2 >> i) & 7) + 8 * v12;
      if ( v13 * v13 * v13 > v12 )
        v13 = v15;
    }
    *(_QWORD *)(a1 + 8) = (unsigned __int64)(unsigned int)(1000 * v13) >> 3;
    v16 = *(_DWORD *)(a2 + 4);
    v17 = 8 * *(_DWORD *)(a2 + 8);
    if ( v17 < v16 )
      v18 = 8 * *(_DWORD *)(a2 + 8);
    else
      v18 = *(_DWORD *)(a2 + 4);
    v19 = *(_DWORD *)(a2 + 16);
    v20 = **a3;
    if ( v20 + v18 < v19 )
    {
      if ( v17 >= v16 )
        v17 = *(_DWORD *)(a2 + 4);
      v19 = v20 + v17;
    }
    **a3 = v19;
    *(_DWORD *)(a1 + 16) = **a3;
    goto LABEL_18;
  }
  v22 = *(_DWORD *)(a2 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] - *(_QWORD *)a1) / 0x2710uLL;
  v3 = *(unsigned int *)(a1 + 20)
     + ((((__int64)(v7 - *(_QWORD *)(a1 + 8)) >> 10)
       * ((__int64)((v7 - *(_QWORD *)(a1 + 8)) * (v7 - *(_QWORD *)(a1 + 8))) >> 10)
       * (4
        * v22
        / 0xAu)) >> 10);
  if ( v3 < 0 )
    v3 = *(unsigned int *)(a2 + 16);
  v23 = *(_DWORD *)(a2 + 4);
  v24 = *(_DWORD *)(a1 + 16);
  v25 = v23;
  if ( 8 * v22 < v23 )
    v25 = 8 * v22;
  if ( v25 * v22 / v24 <= 1 )
  {
    v26 = 1;
  }
  else
  {
    if ( 8 * v22 < v23 )
      v23 = 8 * v22;
    v26 = v23 * v22 / v24;
  }
  v27 = v24 + v26;
  *(_DWORD *)(a1 + 16) = v24 + v26;
  if ( v24 + v26 > v3 )
  {
    v28 = v24 + v26;
    v29 = *(_DWORD *)(a2 + 16);
    v30 = **a3 + 1;
    if ( v27 <= v30 )
      v28 = **a3 + 1;
    if ( v28 >= v29 )
    {
      v27 = v29;
    }
    else if ( v27 <= v30 )
    {
      v27 = **a3 + 1;
    }
    **a3 = v27;
    goto LABEL_18;
  }
  v33 = *a3;
  v34 = **a3 + 1;
  if ( v3 > v34 )
    v35 = v3;
  else
    v35 = (unsigned int)v34;
  if ( v35 >= *(unsigned int *)(a2 + 16) )
  {
    LODWORD(v34) = *(_DWORD *)(a2 + 16);
  }
  else if ( v3 > v34 )
  {
    *v33 = v3;
    goto LABEL_18;
  }
  *v33 = v34;
LABEL_18:
  v21 = a1 - 200;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v36 = *(_BYTE *)(a2 + 24);
    v37 = *a3;
    v38[1] = 0LL;
    McTemplateK0pqqqqcxxqxqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v37,
      (unsigned int)v38,
      v21,
      *v37,
      *(_DWORD *)(a2 + 12),
      *(_DWORD *)(a2 + 4),
      *(_DWORD *)a2,
      v36 & 1,
      v7,
      v3,
      *(_DWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(a2 + 16),
      a1 - 200,
      0LL);
  }
  return 0LL;
}
