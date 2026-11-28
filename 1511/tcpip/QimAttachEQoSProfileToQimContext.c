/*
 * XREFs of QimAttachEQoSProfileToQimContext @ 0x1C00B2D30
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B2314 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014791C (QimMatchPolicyForTCPConnection.c)
 * Callees:
 *     <none>
 */

char __fastcall QimAttachEQoSProfileToQimContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax

  if ( !*(_QWORD *)(a1 + 24) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
    *(_QWORD *)(a1 + 24) = PoolWithTag;
    if ( !PoolWithTag )
      return (char)PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = a3;
  LOBYTE(PoolWithTag) = 1;
  return (char)PoolWithTag;
}
