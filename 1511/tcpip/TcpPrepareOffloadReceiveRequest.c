/*
 * XREFs of TcpPrepareOffloadReceiveRequest @ 0x1C012AA4C
 * Callers:
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C011DE90 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     WPP_SF_qqD @ 0x1C012B218 (WPP_SF_qqD.c)
 */

__int64 __fastcall TcpPrepareOffloadReceiveRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v7; // rbx
  __int64 v8; // r8

  v4 = FsbAllocateAtDpcLevel(TcpOffloadRequestPool);
  v5 = v4;
  if ( !v4 )
    return 0LL;
  v7 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         TcpOffloadReceiveRequestComplete,
         v4,
         *(_QWORD *)(a2 + 24),
         *(unsigned int *)(a2 + 32),
         *(_DWORD *)(a2 + 40) - *(_DWORD *)(a2 + 48),
         0);
  if ( !v7 )
  {
    FsbFree(v5);
    return 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipQueryActivityIDFromNBLAndTransfer(v7, a1, 14, 0LL);
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    *(_QWORD *)(v7 + 160) = 1LL;
  *(_QWORD *)(v7 + 280) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a2 + 64) & 0xFFFFFFFC | 1;
  *(_QWORD *)(v5 + 8) = a2;
  *(_QWORD *)(v5 + 16) = a1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned int)(*(_DWORD *)(a2 + 40) - *(_DWORD *)(a2 + 48)),
      v8,
      a1,
      v7,
      *(_DWORD *)(a2 + 40) - *(_DWORD *)(a2 + 48));
  }
  *(_DWORD *)(v7 + 140) = -1071443967;
  return v7;
}
