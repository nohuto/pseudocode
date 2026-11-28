/*
 * XREFs of CTcpAckCallback @ 0x1C006ED98
 * Callers:
 *     CTcpNotifyEvent @ 0x1C006EB80 (CTcpNotifyEvent.c)
 * Callees:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00B5240 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C00B7E84 (CTcpTryToOpenDWnd.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 */

__int64 __fastcall CTcpAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // esi
  int v7; // ebp
  unsigned int *v8; // r10
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int v16; // r11d
  unsigned int v17; // r9d
  int v18; // ecx
  unsigned int v19; // eax
  unsigned int *v20; // r8
  unsigned int v21; // r9d
  unsigned __int64 v22; // r10
  bool v23; // cc
  __int64 v24; // rax
  int *v25; // rcx
  unsigned int v26; // r8d
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  int v30; // ecx
  unsigned int *v31; // rdx
  _QWORD v32[2]; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  v7 = 1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v29 = a1 - 200;
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v29 + 578) & 0x1000) != 0) )
    {
      v30 = *(_DWORD *)(a2 + 4);
      v31 = *a3;
      v32[1] = 0LL;
      Template_pqqqq(
        v30,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)v32,
        v29,
        *v31,
        *(_DWORD *)(v29 + 152),
        v30,
        *(_DWORD *)(v29 + 124) - v30,
        v29,
        0LL);
    }
  }
  if ( (*(_BYTE *)(a2 + 20) & 1) != 0 )
  {
    v25 = (int *)*a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 32) >= 0 )
    {
      v27 = *a3[1];
    }
    else
    {
      v26 = *(_DWORD *)(a2 + 4);
      if ( *v25 < v26 )
        goto LABEL_31;
      v27 = *v25 + *(_DWORD *)(a2 + 8) - v26;
    }
    *v25 = v27;
LABEL_31:
    if ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) )
    {
      *(_QWORD *)(a1 + 20) = 0LL;
      *(_WORD *)(a1 + 28) = -1;
      *(_WORD *)(a1 + 30) = 0;
      *(_DWORD *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 44) = 0;
    }
    return v3;
  }
  v8 = *a3;
  v9 = *(_DWORD *)(a2 + 16);
  v10 = **a3;
  if ( v10 < v9 )
  {
    if ( v10 >= *a3[1] )
    {
      v16 = *(_DWORD *)(a2 + 8);
      v17 = *(_DWORD *)(a2 + 4);
      v18 = v17;
      if ( 4 * v16 < v17 )
        v18 = 4 * v16;
      if ( v18 * *(_DWORD *)(a2 + 8) / v10 <= 1 )
      {
        v19 = 1;
      }
      else
      {
        if ( 4 * v16 < v17 )
          v17 = 4 * v16;
        v19 = v17 * v16 / v10;
      }
      *v8 = v10 + v19;
      v20 = *a3;
      v21 = *(_DWORD *)(a2 + 16);
      v22 = **a3;
      if ( (unsigned int)v22 > v21 )
      {
        *v20 = v21;
        return v3;
      }
      if ( *(_DWORD *)(a1 + 16) )
      {
        v24 = *(unsigned int *)(a1 + 20);
        if ( (_DWORD)v24 )
        {
          v28 = (unsigned __int64)*(unsigned int *)(a2 + 4) * v24 / v22;
          if ( v28 > 1 )
            v7 = v28;
          if ( (int)v22 + v7 > v21 )
          {
            *v20 = v21;
          }
          else
          {
            *v20 = v22 + v7;
            *(_DWORD *)(a1 + 16) += v7;
          }
        }
        CTcpRecordSampleAndProcessAcknowledgement(a1, a2, a3);
        return v3;
      }
      v23 = (unsigned int)v22 <= 0xDEA8;
    }
    else
    {
      v11 = *(_DWORD *)(a2 + 4);
      v12 = v11;
      v13 = 4 * *(_DWORD *)(a2 + 8);
      if ( v13 < v11 )
        v12 = 4 * *(_DWORD *)(a2 + 8);
      if ( v10 + v12 < v9 )
      {
        if ( v13 < v11 )
          v11 = 4 * *(_DWORD *)(a2 + 8);
        v9 = v10 + v11;
      }
      *v8 = v9;
      v14 = **a3;
      if ( v14 < *a3[1] || *(_DWORD *)(a1 + 16) )
        return v3;
      v23 = v14 <= 0xDEA8;
    }
    if ( !v23 )
      return (unsigned int)CTcpTryToOpenDWnd(a1, a2, a3);
    return v3;
  }
  return 0LL;
}
