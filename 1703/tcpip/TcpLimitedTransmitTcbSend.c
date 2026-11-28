/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C0097188
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00973C8 (NlppIsCachedPathInformationValid.c)
 *     InetSendDatagramsOnPathAf @ 0x1C00973EC (InetSendDatagramsOnPathAf.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(__int64 a1)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int v4; // r8d
  int v5; // edx
  int v6; // r9d
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned __int8 v11; // [rsp+80h] [rbp-38h] BYREF
  __int16 v12; // [rsp+84h] [rbp-34h] BYREF
  __int128 v13; // [rsp+88h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*(unsigned int *)(a1 + 172), *(_QWORD *)(a1 + 24)) )
    TcpUpdatePathInfoTcb(a1, 0LL);
  v4 = *(_DWORD *)(a1 + 164);
  v5 = *(_DWORD *)(a1 + 132);
  v6 = *(_DWORD *)(a1 + 124);
  v7 = *(_DWORD *)(a1 + 192) + 2 * v4;
  if ( *(_DWORD *)(a1 + 148) < v7 )
    v7 = *(_DWORD *)(a1 + 148);
  if ( (int)(v4 + v5 - v6 - v7) > 0 || v4 + v5 - *(_DWORD *)(a1 + 280) - v6 > 0 )
    goto LABEL_7;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v7 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v13 = (unsigned __int64)a1;
        Template_pqq(v7, (unsigned int)&TCP_LIMITED_TRANSMIT_SEND, (unsigned int)&v13, a1, v4, *(_DWORD *)(a1 + 128));
      }
    }
  }
  v8 = *(_DWORD *)(a1 + 164);
  v12 = 0;
  v9 = TcpBeginTcbSend(a1, 0LL, v8, 16, &v12, &v11, LockArray_high, v3, 0LL);
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 680);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 680));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    InetSendDatagramsOnPathAf(
      *(_QWORD *)(a1 + 16),
      v9,
      0,
      0,
      *(_QWORD *)(a1 + 672),
      *(_QWORD *)(a1 + 24),
      v10,
      6,
      *(_QWORD *)(a1 + 664),
      a1 + 112,
      v11,
      16,
      v12 & 2,
      *(_WORD *)(a1 + 170),
      *(_DWORD *)(a1 + 272));
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v10);
  }
  else
  {
LABEL_7:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
