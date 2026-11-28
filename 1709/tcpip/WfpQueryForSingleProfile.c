/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C01B3CF0
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     WfpIndicateSendControl @ 0x1C0096394 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     WfpAcquireSmallReadLock @ 0x1C001560C (WfpAcquireSmallReadLock.c)
 *     WfpReleaseSmallReadLock @ 0x1C01B3F84 (WfpReleaseSmallReadLock.c)
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rcx
  __int64 *i; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  WfpAcquireSmallReadLock(a1, (__int64)v7);
  for ( i = (__int64 *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (__int64 *)*i )
  {
    v4 = i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 40) + 20LL) != 131 && *(_DWORD *)(v4 + 8) != 1 && *(_DWORD *)(v4 + 32) )
    {
      if ( v2 )
      {
        if ( v1 != *(_DWORD *)(v4 + 48) )
        {
          v1 = *(_DWORD *)(v4 + 48);
          v3 = 1;
          break;
        }
      }
      else
      {
        v1 = *(_DWORD *)(v4 + 48);
        v2 = 1;
      }
    }
  }
  WfpReleaseSmallReadLock(v4, v7);
  if ( !v2 || v3 )
    return 0LL;
  else
    return v1;
}
