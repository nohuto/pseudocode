/*
 * XREFs of CTcpAckCallback @ 0x1C01396B4
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0139FA0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C013A100 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C013AE48 (CTcpTryToOpenDWnd.c)
 */

__int64 __fastcall CTcpAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // edi
  int v7; // ebp
  int *v8; // r10
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // ecx
  bool v16; // cc
  int v17; // r11d
  unsigned int v18; // r9d
  int v19; // ecx
  unsigned int v20; // eax
  unsigned int *v21; // r8
  unsigned int v22; // r9d
  unsigned __int64 v23; // r10
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  int *v26; // rcx
  int v27; // eax
  unsigned int v28; // r8d
  GUID v29; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  v7 = 1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0) )
  {
    *(_QWORD *)v29.Data4 = 0LL;
    *(_QWORD *)&v29.Data1 = a1 - 200;
    McTemplateK0pqqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CTCP_DATA_TRANSFER_CUM_ACK, &v29);
  }
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v26 = (int *)*a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v28 = *(_DWORD *)(a2 + 4);
      if ( *v26 < v28 )
        goto LABEL_44;
      v27 = *v26 + *(_DWORD *)(a2 + 8) - v28;
    }
    else
    {
      v27 = *a3[1];
    }
    *v26 = v27;
LABEL_44:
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
  v8 = (int *)*a3;
  v9 = *(_DWORD *)(a2 + 16);
  v10 = **a3;
  if ( v10 >= v9 )
    return 0LL;
  if ( v10 < *a3[1] )
  {
    v12 = *(_DWORD *)(a2 + 4);
    v13 = v12;
    v14 = 8 * *(_DWORD *)(a2 + 8);
    if ( v14 < v12 )
      v13 = 8 * *(_DWORD *)(a2 + 8);
    if ( v10 + v13 < v9 )
    {
      if ( v14 < v12 )
        v12 = 8 * *(_DWORD *)(a2 + 8);
      v9 = v10 + v12;
    }
    *v8 = v9;
    v15 = **a3;
    if ( v15 < *a3[1] || *(_DWORD *)(a1 + 16) )
      return v3;
    v16 = v15 <= 0xDEA8;
    goto LABEL_37;
  }
  v17 = *(_DWORD *)(a2 + 8);
  v18 = *(_DWORD *)(a2 + 4);
  v19 = v18;
  if ( 8 * v17 < v18 )
    v19 = 8 * v17;
  if ( v19 * *(_DWORD *)(a2 + 8) / v10 <= 1 )
  {
    v20 = 1;
  }
  else
  {
    if ( 8 * v17 < v18 )
      v18 = 8 * v17;
    v20 = v18 * v17 / v10;
  }
  *v8 = v10 + v20;
  v21 = *a3;
  v22 = *(_DWORD *)(a2 + 16);
  v23 = **a3;
  if ( (unsigned int)v23 <= v22 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      v24 = *(unsigned int *)(a1 + 20);
      if ( (_DWORD)v24 )
      {
        v25 = (unsigned __int64)*(unsigned int *)(a2 + 4) * v24 / v23;
        if ( v25 > 1 )
          v7 = v25;
        if ( (int)v23 + v7 > v22 )
        {
          *v21 = v22;
        }
        else
        {
          *v21 = v23 + v7;
          *(_DWORD *)(a1 + 16) += v7;
        }
      }
      CTcpRecordSampleAndProcessAcknowledgement(a1, a2, a3);
      return v3;
    }
    v16 = (unsigned int)v23 <= 0xDEA8;
LABEL_37:
    if ( !v16 )
      return (unsigned int)CTcpTryToOpenDWnd(a1, a2, a3);
    return v3;
  }
  *v21 = v22;
  return v3;
}
