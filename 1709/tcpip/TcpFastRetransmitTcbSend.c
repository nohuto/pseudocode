/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C009EEB8
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002E3A8 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C002EF24 (InetSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 */

void __fastcall TcpFastRetransmitTcbSend(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // esi
  char v6; // r9
  _QWORD *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int8 v10; // [rsp+88h] [rbp-9h] BYREF
  __int16 v11; // [rsp+8Ch] [rbp-5h] BYREF
  int v12[10]; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v13[2]; // [rsp+B8h] [rbp+27h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  memset(&v12[2], 0, 0x20uLL);
  v4 = *(_DWORD *)(a1 + 124);
  ++*(_DWORD *)(a1 + 768);
  v12[0] = v4;
  TcpLocateTcbSend(a1, 0LL, (__int64)v12);
  v5 = *(_DWORD *)(a1 + 280);
  if ( *(_DWORD *)(a1 + 164) < v5 )
    v5 = *(_DWORD *)(a1 + 164);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v13[0] = a1;
    v13[1] = 0LL;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v13,
      a1,
      v5,
      v12[0]);
  }
  v6 = TcpThFlags[*(int *)(a1 + 108)];
  v11 = 0;
  v7 = (_QWORD *)TcpBeginTcbSend(a1, v12, v5, v6, &v11, &v10, LockArray_high, v3, 0LL);
  if ( !v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    return;
  }
  v8 = *(_QWORD *)(a1 + 680);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 680));
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 712);
    if ( (*(_BYTE *)(a1 + 601) & 4) != 0 )
    {
      *(_DWORD *)(v9 + 4) += v5;
      TcpSackRetransmitTcbSend((_DWORD *)a1, v7);
      goto LABEL_13;
    }
    *(_DWORD *)(v9 + 4) += v5;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
LABEL_13:
  InetSendDatagramsOnPathAf(
    *(_QWORD *)(a1 + 16),
    v7,
    0LL,
    0,
    *(_QWORD *)(a1 + 672),
    *(_QWORD *)(a1 + 24),
    v8,
    6,
    *(_QWORD *)(a1 + 664),
    a1 + 112,
    v10,
    16,
    v11 & 2,
    *(_WORD *)(a1 + 170),
    *(_DWORD *)(a1 + 272));
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v8);
}
