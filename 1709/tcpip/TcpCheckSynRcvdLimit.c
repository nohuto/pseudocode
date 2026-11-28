/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x1C0129EE0
 * Callers:
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2)
{
  unsigned int v4; // r8d
  int v5; // r9d
  unsigned int v6; // edx

  *(_BYTE *)(a1 + 141) = 0;
  if ( *(_BYTE *)(a1 + 142) )
  {
    v6 = *(_DWORD *)(a1 + 124);
    if ( v6 < 2 * SynRcvdLimit
      && (v6 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 128) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
        McTemplateK0qqqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SYN_ATTACK_EXIT,
          &MICROSOFT_TCPIP_PROVIDER,
          SecurityRod,
          0,
          0,
          0,
          0,
          0);
      *(_BYTE *)(a1 + 142) = 0;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedExchangeAdd(&SynAttackInProgress, 0xFFFFFFFF) == 1 )
        ExNotifyCallback(TcpCcbObject, (PVOID)3, 0LL);
      goto LABEL_18;
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 124);
    if ( v4 >= 3 * SynRcvdLimit || v4 >= SynRcvdLimit && *(_DWORD *)(a1 + 128) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 142) = 1;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedIncrement(&SynAttackInProgress) == 1 )
      {
        v5 = SecurityRod + 1;
        LODWORD(SecurityRod) = SecurityRod + 1;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        {
          McTemplateK0qqqqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SYN_ATTACK_ENTRY,
            &MICROSOFT_TCPIP_PROVIDER,
            v5,
            0,
            0,
            0,
            0,
            0);
        }
        ExNotifyCallback(TcpCcbObject, (PVOID)2, 0LL);
        TcpDeferExecution(a2, 0);
      }
LABEL_18:
      KeReleaseSpinLockFromDpcLevel(&SynAttackLock);
    }
  }
}
