/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C00B088C
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsOnPathAf @ 0x1C00973EC (InetSendDatagramsOnPathAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C00B0700 (TcpLocateTcbSend.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall TcpFastRetransmitTcbSend(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 v3; // rdi
  int v4; // eax
  int v5; // ecx
  unsigned int v6; // esi
  char v7; // r9
  __int64 v8; // r8
  _QWORD *v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int8 v12; // [rsp+88h] [rbp-9h] BYREF
  __int16 v13; // [rsp+8Ch] [rbp-5h] BYREF
  int v14[10]; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v15[2]; // [rsp+B8h] [rbp+27h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  memset(&v14[2], 0, 0x20uLL);
  v4 = *(_DWORD *)(a1 + 124);
  ++*(_DWORD *)(a1 + 768);
  v14[0] = v4;
  TcpLocateTcbSend(a1, 0LL, (__int64)v14);
  v6 = *(_DWORD *)(a1 + 280);
  if ( *(_DWORD *)(a1 + 164) < v6 )
    v6 = *(_DWORD *)(a1 + 164);
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v5 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v15[0] = a1;
        v15[1] = 0LL;
        Template_pqq(v5, (unsigned int)&TCP_FAST_RETRANSMIT_SEND, (unsigned int)v15, a1, v6, v14[0]);
      }
    }
  }
  v7 = TcpThFlags[*(int *)(a1 + 108)];
  v13 = 0;
  v9 = (_QWORD *)TcpBeginTcbSend(a1, v14, v6, v7, &v13, &v12, LockArray_high, v3, 0LL);
  if ( !v9 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    return;
  }
  v10 = *(_QWORD *)(a1 + 680);
  if ( v10 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 680));
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 712);
    if ( (*(_BYTE *)(a1 + 601) & 4) != 0 )
    {
      *(_DWORD *)(v11 + 4) += v6;
      TcpSackRetransmitTcbSend(a1, v9, v8);
      goto LABEL_13;
    }
    *(_DWORD *)(v11 + 4) += v6;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
LABEL_13:
  InetSendDatagramsOnPathAf(
    *(_QWORD *)(a1 + 16),
    v9,
    0LL,
    0,
    *(_QWORD *)(a1 + 672),
    *(_QWORD *)(a1 + 24),
    v10,
    6,
    *(_QWORD *)(a1 + 664),
    a1 + 112,
    v12,
    16,
    v13 & 2,
    *(_WORD *)(a1 + 170),
    *(_DWORD *)(a1 + 272));
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v10);
}
