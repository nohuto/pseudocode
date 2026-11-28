/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011C224
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C0013430 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C0084768 (TcpRecomputeMss.c)
 *     TcpUpdateTcbSend @ 0x1C00BD0D0 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(_DWORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // r15d
  char v5; // di
  int v6; // r14d
  KIRQL v7; // al
  __int16 v8; // r8
  KIRQL v9; // bp
  __int64 v10; // rdx
  unsigned int v12[4]; // [rsp+30h] [rbp-C8h] BYREF
  _DWORD v13[32]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v13, 0, sizeof(v13));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0;
  v6 = SpinLock[41];
  v12[0] = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = *((_WORD *)SpinLock + 60);
  v9 = v7;
  if ( (v8 & 2) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 33) )
    {
      if ( (SpinLock[29] & 0x8000000) == 0 )
      {
        v10 = *((_QWORD *)SpinLock + 3);
        if ( v10 )
        {
          if ( (((v8 & 0x800) == 0) & (*(_BYTE *)(v10 + 41) >> 1)) != 0
            && (SpinLock[147] & 0x80u) == 0
            && a2 - SpinLock[31] >= 0
            && a2 - SpinLock[32] < 0
            && (int)InetQueryPathInfoAf(
                      *((_QWORD *)SpinLock + 2),
                      v10,
                      *((_QWORD *)SpinLock + 81),
                      *((_QWORD *)SpinLock + 80),
                      (__int64)v13,
                      v12) >= 0 )
          {
            TcpRecomputeMss((__int64)SpinLock, v13[4], v12[0]);
            if ( v6 != SpinLock[41] )
            {
              TcpUpdateTcbSend((__int64)SpinLock, a2);
              SpinLock[29] |= 0x10000u;
              TcpTcbDelay((__int64)SpinLock, LockArray_high);
              v5 = 1;
            }
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  return v5;
}
