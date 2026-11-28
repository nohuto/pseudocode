/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C011A0B0
 * Callers:
 *     TcpTcbControlReceive @ 0x1C00BBDC0 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00AFD00 (TcpUpdateTcbSend.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v4; // ebx
  int v6; // edx
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 164);
  v4 = *(_DWORD *)(a1 + 172);
  TcpUpdatePathInfoTcb(a1, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 172) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids,
        a1,
        v2,
        *(_DWORD *)(a1 + 164));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 280) )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x8000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( v6 - *(_DWORD *)(a1 + 124) >= 0 && v6 - *(_DWORD *)(a1 + 128) < 0 )
          {
            *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164);
            v7 = *(_DWORD *)(a1 + 612);
            if ( (v7 & 0x4000) != 0 )
              *(_DWORD *)(a1 + 612) = v7 | 0x10000;
            TcpUpdateTcbSend(a1, v6);
            *(_DWORD *)(a1 + 116) |= 0x10000u;
            TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
}
