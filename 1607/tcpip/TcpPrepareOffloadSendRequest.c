/*
 * XREFs of TcpPrepareOffloadSendRequest @ 0x1C0131258
 * Callers:
 *     TcpCaptureSendRequests @ 0x1C012E804 (TcpCaptureSendRequests.c)
 *     TcpOffloadSendRequest @ 0x1C0130BF4 (TcpOffloadSendRequest.c)
 * Callees:
 *     TcpipTransferActivityIDToNBL @ 0x1C011C4F4 (TcpipTransferActivityIDToNBL.c)
 */

__int64 __fastcall TcpPrepareOffloadSendRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // r8d

  v4 = FsbAllocateAtDpcLevel(TcpOffloadRequestPool);
  if ( !v4 )
    return 0LL;
  v6 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         TcpOffloadSendRequestComplete,
         v4,
         *(_QWORD *)(a2 + 8),
         *(unsigned int *)(a2 + 16),
         *(_DWORD *)(a2 + 24),
         1);
  if ( !v6 )
  {
    FsbFree(v4);
    return 0LL;
  }
  *(_DWORD *)(a2 + 72) |= 1u;
  *(_QWORD *)(v4 + 8) = a2;
  *(_QWORD *)(v4 + 16) = a1;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v7 = *(_QWORD *)(a2 + 104);
    if ( v7 )
    {
      v8 = 17;
    }
    else
    {
      v8 = 18;
      v7 = a1;
    }
    TcpipTransferActivityIDToNBL(v6, v7, v8);
  }
  *(_DWORD *)(v6 + 140) = -1071443967;
  return v6;
}
