/*
 * XREFs of WfpAleDisableWaitRef @ 0x1C0090E74
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     RawCloseEndpoint @ 0x1C008FDA4 (RawCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00902EC (TcpCloseListener.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0090DB4 (WfpAlepDeleteEntryFromTable.c)
 *     TcpRemoveTcb @ 0x1C00A9970 (TcpRemoveTcb.c)
 *     AleNotifyEndpointDeactivateComplete @ 0x1C014CA20 (AleNotifyEndpointDeactivateComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDisableWaitRef(__int64 a1)
{
  __int64 result; // rax
  signed __int32 v2; // ecx

  while ( 1 )
  {
    result = a1;
    v2 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
      break;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v2 & 0xFFFFFFFE, v2);
    if ( v2 == (_DWORD)result )
    {
      if ( (v2 & 0xFFFFFFFE) < 4 )
        return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
      return result;
    }
  }
  return result;
}
