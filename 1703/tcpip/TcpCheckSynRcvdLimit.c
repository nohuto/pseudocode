/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x1C0126FB4
 * Callers:
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx
  int v6; // r9d
  unsigned int v7; // edx

  *(_BYTE *)(a1 + 141) = 0;
  if ( *(_BYTE *)(a1 + 142) )
  {
    v7 = *(_DWORD *)(a1 + 124);
    if ( v7 < 2 * SynRcvdLimit
      && (v7 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 128) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
        Template_qqqqqq(
          (unsigned int)SynRcvdLimit,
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
        v6 = SecurityRod + 1;
        LODWORD(SecurityRod) = SecurityRod + 1;
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
          Template_qqqqqq(v5, &TCP_SYN_ATTACK_ENTRY, &MICROSOFT_TCPIP_PROVIDER, v6, 0, 0, 0, 0, 0);
        ExNotifyCallback(TcpCcbObject, (PVOID)2, 0LL);
        TcpDeferExecution(a2, 0);
      }
LABEL_18:
      KeReleaseSpinLockFromDpcLevel(&SynAttackLock);
    }
  }
}
