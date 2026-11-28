/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C00BB610
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0082374 (InetSendDatagramsOnPathAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00BB834 (TcpSackRetransmitTcbSend.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall TcpFastRetransmitTcbSend(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 v3; // rdi
  int v4; // ecx
  unsigned int v5; // esi
  char v6; // r9
  _QWORD *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int8 v10; // [rsp+78h] [rbp-9h] BYREF
  __int16 v11; // [rsp+7Ch] [rbp-5h] BYREF
  int v12[10]; // [rsp+80h] [rbp-1h] BYREF
  _QWORD v13[2]; // [rsp+A8h] [rbp+27h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  memset(&v12[2], 0, 0x20uLL);
  v12[0] = *(_DWORD *)(a1 + 124);
  TcpLocateTcbSend(a1, 0LL, (__int64)v12);
  v5 = *(_DWORD *)(a1 + 264);
  if ( *(_DWORD *)(a1 + 164) < v5 )
    v5 = *(_DWORD *)(a1 + 164);
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v4 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v13[0] = a1;
        v13[1] = 0LL;
        Template_pqq(v4, (unsigned int)&TCP_FAST_RETRANSMIT_SEND, (unsigned int)v13, a1, v5, v12[0]);
      }
    }
  }
  v6 = TcpThFlags[*(int *)(a1 + 108)];
  v11 = 0;
  v7 = (_QWORD *)TcpBeginTcbSend(a1, v12, v5, v6, &v11, (char *)&v10, LockArray_high, v3, 0LL);
  if ( !v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    return;
  }
  v8 = *(_QWORD *)(a1 + 656);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 656));
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 688);
    if ( (*(_BYTE *)(a1 + 576) & 4) != 0 )
    {
      *(_DWORD *)(v9 + 4) += v5;
      TcpSackRetransmitTcbSend(a1);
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
    *(_QWORD *)(a1 + 648),
    *(_QWORD *)(a1 + 24),
    v8,
    6,
    *(_QWORD *)(a1 + 640),
    a1 + 112,
    v10,
    16,
    v11 & 2,
    *(_WORD *)(a1 + 170));
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v8);
}
