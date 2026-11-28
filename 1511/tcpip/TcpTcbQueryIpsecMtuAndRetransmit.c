/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0117208
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C006C2E0 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00AEC48 (TcpUpdateTcbSend.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00B8D40 (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(_DWORD *SpinLock, int a2)
{
  char v2; // di
  unsigned int LockArray_high; // r15d
  int v6; // r14d
  KIRQL v7; // al
  __int16 v8; // r8
  KIRQL v9; // bp
  __int64 v10; // rdx
  unsigned int v12[4]; // [rsp+30h] [rbp-C8h] BYREF
  _DWORD v13[32]; // [rsp+40h] [rbp-B8h] BYREF

  v2 = 0;
  memset(v13, 0, 120);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = SpinLock[42];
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
            && (SpinLock[145] & 0x80u) == 0
            && a2 - SpinLock[31] >= 0
            && a2 - SpinLock[32] < 0
            && (int)InetQueryPathInfoAf(
                      *((_QWORD *)SpinLock + 2),
                      v10,
                      *((_QWORD *)SpinLock + 80),
                      *((_QWORD *)SpinLock + 79),
                      (__int64)v13,
                      v12) >= 0 )
          {
            TcpRecomputeMss((__int64)SpinLock, v13[1], v12[0]);
            if ( v6 != SpinLock[42] )
            {
              TcpUpdateTcbSend((__int64)SpinLock, a2);
              SpinLock[29] |= 0x10000u;
              TcpTcbDelay((__int64)SpinLock, LockArray_high);
              v2 = 1;
            }
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  return v2;
}
