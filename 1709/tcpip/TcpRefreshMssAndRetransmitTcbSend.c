/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C0121178
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00A0C18 (TcpMatchControlReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbSend @ 0x1C009E254 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(_DWORD *SpinLock, __int64 a2)
{
  int v2; // esi
  int v4; // ebx
  int v6; // edx
  int v7; // eax

  v2 = SpinLock[41];
  v4 = SpinLock[43];
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( v4 != SpinLock[43] )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids,
        SpinLock,
        v2,
        SpinLock[41]);
    }
    if ( (int)SpinLock[27] >= 4 )
    {
      if ( *((_QWORD *)SpinLock + 35) )
      {
        if ( (SpinLock[29] & 0x8000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( v6 - SpinLock[31] >= 0 && v6 - SpinLock[32] < 0 )
          {
            SpinLock[48] = SpinLock[41];
            v7 = SpinLock[153];
            if ( (v7 & 0x4000) != 0 )
              SpinLock[153] = v7 | 0x10000;
            TcpUpdateTcbSend((__int64)SpinLock, v6);
            SpinLock[29] |= 0x10000u;
            TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
