/*
 * XREFs of EfsNotifyEnterpriseFileWriteClient @ 0x1C0209A08
 * Callers:
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02069E0 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileWrite @ 0x1C0051E20 (EfsKRpcNotifyEnterpriseFileWrite.c)
 *     EfsAcquireRpcHandle @ 0x1C020931C (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C02093AC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0209418 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsNotifyEnterpriseFileWriteClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  unsigned int Pointer; // ebx
  __int64 v11; // rcx

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v9, a1, a2, a3, a4, a5).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileWrite(v11, a1, a2, a3, a4, a5).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
