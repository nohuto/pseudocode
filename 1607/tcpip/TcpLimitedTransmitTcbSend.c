/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C0003144
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0038E20 (NlppIsCachedPathInformationValid.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0082374 (InetSendDatagramsOnPathAf.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int8 v10; // [rsp+70h] [rbp-38h] BYREF
  __int16 v11; // [rsp+74h] [rbp-34h] BYREF
  _QWORD v12[2]; // [rsp+78h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v4 = SpinLock[41];
  v5 = SpinLock[33];
  v6 = SpinLock[31];
  v7 = SpinLock[48] + 2 * v4;
  if ( SpinLock[37] < v7 )
    v7 = SpinLock[37];
  if ( (int)(v4 + v5 - v6 - v7) > 0 || (int)(v4 + v5 - SpinLock[66] - v6) > 0 )
    goto LABEL_17;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v7 = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v12[0] = SpinLock;
        v12[1] = 0LL;
        Template_pqq(
          v7,
          (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
          (unsigned int)v12,
          (_DWORD)SpinLock,
          v4,
          SpinLock[32]);
      }
    }
  }
  v11 = 0;
  v8 = TcpBeginTcbSend((int)SpinLock, (__int64)&v11, (__int64)&v10, LockArray_high, v3, 0LL);
  if ( v8 )
  {
    v9 = *((_QWORD *)SpinLock + 82);
    if ( v9 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock + 82));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v8,
      0,
      0,
      *((_QWORD *)SpinLock + 81),
      *((_QWORD *)SpinLock + 3),
      v9,
      6,
      *((_QWORD *)SpinLock + 80),
      (__int64)(SpinLock + 28),
      v10,
      16,
      v11 & 2,
      *((_WORD *)SpinLock + 85));
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v9);
  }
  else
  {
LABEL_17:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
