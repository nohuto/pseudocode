/*
 * XREFs of TcpSatisfyLoopbackReceiveRequests @ 0x1C00A73D4
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpSatisfyLoopbackReceiveRequests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 *v6; // rdi
  _QWORD *v8; // r8
  __int64 v9; // r15
  _QWORD *v10; // r12
  __int64 v11; // rbp
  __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  char v14; // cl
  _QWORD *v15; // rax
  __int64 result; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-80h]
  _QWORD *v24; // [rsp+90h] [rbp-78h]
  _QWORD *v25; // [rsp+98h] [rbp-70h]
  _QWORD v26[2]; // [rsp+A0h] [rbp-68h] BYREF

  v6 = (__int64 *)*a4;
  v8 = a6;
  v9 = 0LL;
  v25 = a4;
  v10 = 0LL;
  v24 = a3;
  v11 = 0LL;
  v12 = *a3;
  v22 = a2;
  v21 = a1;
  v23 = (__int64)a6;
  if ( v12 )
  {
    while ( 1 )
    {
      if ( !v6 )
      {
LABEL_15:
        a3 = v24;
        a4 = v25;
        goto LABEL_16;
      }
      if ( (*(_DWORD *)(v12 + 16) & 4) != 0 )
        break;
      v13 = *(_QWORD *)(v12 + 40) - *(_QWORD *)(v12 + 48);
      if ( v6[3] < v13 )
        v13 = v6[3];
      if ( v13 == -1LL )
        goto LABEL_20;
      if ( v13 )
      {
        RtlCopyMdlToMdl(v6[1], *((unsigned int *)v6 + 4), *(_QWORD *)(v12 + 24), *(unsigned int *)(v12 + 32), v13, &v20);
        v17 = v20;
        v11 += v20;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v26[0] = v21;
          v26[1] = 0LL;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v26,
            v21,
            v22,
            v12,
            v20,
            0,
            *(_QWORD *)(v12 + 40),
            0,
            0,
            1,
            *(_DWORD *)(v21 + 344));
          v17 = v20;
        }
        v8 = (_QWORD *)v23;
        *(_QWORD *)(v22 + 24) -= v17;
        *(_QWORD *)(v12 + 48) += v17;
        *(_DWORD *)(v12 + 32) += v20;
        v6[3] -= v20;
        *((_DWORD *)v6 + 4) += v20;
      }
      if ( *(_QWORD *)(v12 + 48) == *(_QWORD *)(v12 + 40) )
      {
        v14 = 1;
        if ( *a5 )
          *(_QWORD *)(v9 + 72) = v12;
        else
          *a5 = v12;
        v15 = (_QWORD *)(v12 + 72);
        v9 = v12;
        v12 = *(_QWORD *)(v12 + 72);
        *v15 = 0LL;
        goto LABEL_12;
      }
LABEL_18:
      v14 = 0;
LABEL_12:
      if ( !v6[3] || v13 == -1LL )
      {
        *((_DWORD *)v6 + 14) = 0;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 15, 0xFFFFFFFF) == 1 )
        {
          if ( *v8 )
            *v10 = v6;
          else
            *v8 = v6;
          v10 = v6;
        }
        v18 = v6;
        v6 = (__int64 *)*v6;
        *v10 = 0LL;
        *v18 = 0LL;
        if ( !v6 && !v14 && (*(_DWORD *)(v12 + 16) & 6) == 0 )
        {
          if ( *a5 )
            *(_QWORD *)(v9 + 72) = v12;
          else
            *a5 = v12;
          v19 = (_QWORD *)(v12 + 72);
          v9 = v12;
          v12 = *(_QWORD *)(v12 + 72);
          *v19 = 0LL;
        }
      }
      if ( !v12 )
        goto LABEL_15;
    }
    v13 = -1LL;
LABEL_20:
    v11 += v6[3];
    goto LABEL_18;
  }
LABEL_16:
  *a3 = v12;
  result = v11;
  *a4 = v6;
  return result;
}
