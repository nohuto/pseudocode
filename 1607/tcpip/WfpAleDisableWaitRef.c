/*
 * XREFs of WfpAleDisableWaitRef @ 0x1C00851E0
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0082A90 (WfpAlepDeleteEntryFromTable.c)
 *     TcpCloseListener @ 0x1C0084C94 (TcpCloseListener.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 *     TcpRemoveTcb @ 0x1C00C09B4 (TcpRemoveTcb.c)
 *     AleNotifyEndpointDeactivateComplete @ 0x1C0143E50 (AleNotifyEndpointDeactivateComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleDisableWaitRef(__int64 a1)
{
  __int64 result; // rax
  signed __int32 v2; // edx

  while ( 1 )
  {
    result = a1;
    v2 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
      break;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v2 & 0xFFFFFFFE, v2);
    if ( v2 == (_DWORD)result )
    {
      if ( (v2 & 0xFFFFFFFC) == 0 && (v2 & 2) != 1 )
        return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
      return result;
    }
  }
  return result;
}
