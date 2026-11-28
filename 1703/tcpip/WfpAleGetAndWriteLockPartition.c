/*
 * XREFs of WfpAleGetAndWriteLockPartition @ 0x1C014E268
 * Callers:
 *     WfpAleActivatePendedEndpoint @ 0x1C014DFD8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014E0CC (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014E1D8 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpAleGetAndWriteLockPartition(int a1, struct _LOCK_STATE_EX *a2)
{
  struct _LOCK_STATE_EX *v3; // rbp
  unsigned int v4; // ebx
  __int64 v5; // rdi
  char *v6; // rcx

  v3 = a2;
  v4 = *((_DWORD *)pRemoteEndpointTable + 2);
  v5 = a1 & v4;
  v6 = (char *)pRemoteEndpointTable + 16;
  while ( 1 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&v6[72 * v5], a2);
    if ( v4 == *((_DWORD *)pRemoteEndpointTable + 2) )
      break;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v5 + 2, v3);
    a2 = v3;
    v6 = (char *)pRemoteEndpointTable + 16;
    v4 = *((_DWORD *)pRemoteEndpointTable + 2);
    v5 = a1 & v4;
  }
  return (unsigned int)v5;
}
