/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C011B948
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00B76EC (TcpMatchControlReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbSend @ 0x1C00BD0D0 (TcpUpdateTcbSend.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x1C0135850 (TcpTcbEcnProcessCwndReduction.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v4; // ebx
  unsigned __int32 v6; // edx
  int v7; // edx
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a1 + 164);
  v4 = *(_DWORD *)(a1 + 172);
  TcpUpdatePathInfoTcb(a1, 0LL);
  if ( v4 != *(_DWORD *)(a1 + 172) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_eb771888b8783b968364e6a968f83b69_Traceguids,
        a1,
        v2,
        *(_DWORD *)(a1 + 164));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 264) )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x8000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( (int)(v6 - *(_DWORD *)(a1 + 124)) >= 0 && (int)(v6 - *(_DWORD *)(a1 + 128)) < 0 )
          {
            *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164);
            TcpTcbEcnProcessCwndReduction(a1);
            TcpUpdateTcbSend(v8, v7);
            *(_DWORD *)(a1 + 116) |= 0x10000u;
            TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
}
