/*
 * XREFs of EfsNotifyEnterpriseFileCleanupClient @ 0x1C01F2220
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C01EF5F0 (EdppNotifyEnterpriseFileCleanup.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C004E4A0 (EfsKRpcNotifyEnterpriseFileCleanup.c)
 *     EfsAcquireRpcHandle @ 0x1C01F1C10 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C01F1CA0 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C01F1D0C (EfsRpcTryToReconnect.c)
 */

__int64 EfsNotifyEnterpriseFileCleanupClient()
{
  unsigned int Pointer; // ebx

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
