/*
 * XREFs of QimAttachEQoSProfileToQimContext @ 0x1C0150C98
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C000DA64 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0151094 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0151348 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

char __fastcall QimAttachEQoSProfileToQimContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax

  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
  *(_QWORD *)(a1 + 24) = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
LABEL_4:
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = a3;
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
