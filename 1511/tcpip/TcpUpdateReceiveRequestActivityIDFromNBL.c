/*
 * XREFs of TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C011DE50
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0129FB0 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TcpUpdateReceiveRequestActivityIDFromNBL(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v4; // rdx

  result = -1;
  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 )
  {
    if ( *(_QWORD *)(a2 + 56) )
    {
      result = Microsoft_Windows_Networking_CorrelationEnabled;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        return TcpipEtwTransferActivity(*(_QWORD *)(a2 + 56), v4, 13);
    }
    else
    {
      *(_QWORD *)(a2 + 56) = v4;
    }
  }
  return result;
}
