/*
 * XREFs of TcpDuplicateTcbDatagram @ 0x1C013695C
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C0092268 (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpPrepareOffloadForwardRequest @ 0x1C0135BCC (TcpPrepareOffloadForwardRequest.c)
 */

__int64 __fastcall TcpDuplicateTcbDatagram(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD v13[6]; // [rsp+20h] [rbp-48h] BYREF

  v6 = *(_QWORD *)(*a2 + 8LL);
  *(_QWORD *)(*a2 + 8LL) = 0LL;
  v7 = 4 * (*(unsigned __int8 *)(a2[3] + 12LL) >> 4);
  NetioRetreatNetBufferList(v6, v7, 0LL);
  *(_DWORD *)(*a2 + 48LL) -= v7;
  v8 = *(unsigned int *)(*a2 + 48LL);
  v9 = TcpPrepareOffloadForwardRequest(a1, v6);
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    memset(&v13[1], 0, 0x20uLL);
    v13[0] = *(_QWORD *)(v10 + 40);
    v11 = *(_QWORD *)(v10 + 48);
    v13[3] = *(_QWORD *)(*a2 + 56LL);
    (*(void (__fastcall **)(_QWORD *))(v11 + 232))(v13);
    *(_QWORD *)(*(_QWORD *)(v9 + 8) + 96LL) = *(_QWORD *)(*a2 + 56LL);
    *(_QWORD *)(*(_QWORD *)(v9 + 8) + 104LL) = v8;
  }
  *a3 = v9;
  NetioRestoreNetBufferList(v6);
  return v6;
}
