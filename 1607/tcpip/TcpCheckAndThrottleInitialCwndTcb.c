/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x1C00C1BBC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  int v3; // ecx
  unsigned int v4; // edx
  unsigned __int16 v5; // si
  unsigned __int64 v6; // r8
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // [rsp+58h] [rbp-29h] BYREF
  int v12; // [rsp+5Ch] [rbp-25h] BYREF
  _QWORD v13[3]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-9h] BYREF
  int *v15; // [rsp+98h] [rbp+17h]
  __int64 v16; // [rsp+A0h] [rbp+1Fh]
  int *v17; // [rsp+A8h] [rbp+27h]
  __int64 v18; // [rsp+B0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 196) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 566);
    v4 = *(_DWORD *)(a1 + 192);
    if ( v4 <= 2 * v3 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v3 > 4u )
    {
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v3 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v13[1] = 0LL;
            v13[0] = a1;
            Template_pqqqqqq(v3, (unsigned int)&TCP_INITIAL_CWND_ADJUSTED, (unsigned int)v13, a1, v4, 10, 0, 0, 0, 0);
          }
        }
      }
      v5 = *(_WORD *)(a1 + 566);
      *(_WORD *)(a1 + 566) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v6 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v6;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (unsigned int)dword_1C01C8AC0 > 5 )
          {
            if ( TlgKeywordOn(v7, 0x400000000000uLL) )
            {
              v11 = TcpPerfImpactedConnections;
              v12 = v5;
              v15 = &v11;
              v17 = &v12;
              v16 = 4LL;
              v18 = 4LL;
              TlgWrite(v8, &unk_1C01A2DE9, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
