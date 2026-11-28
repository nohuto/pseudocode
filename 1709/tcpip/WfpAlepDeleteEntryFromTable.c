/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C0090DB4
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0090B78 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C01516E0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C01517EC (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleDisableWaitRef @ 0x1C0090E74 (WfpAleDisableWaitRef.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qbbxx @ 0x1C015149C (McTemplateK0qbbxx.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // bp
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  volatile signed __int32 *v6; // rax
  UCHAR v8; // al
  char v9; // dl
  int v10; // ecx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v13[128]; // [rsp+C0h] [rbp-98h] BYREF

  v2 = *((_BYTE *)pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 592);
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable
                            + 128
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(_DWORD *)(a1 + 592))
                            + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  WfpAleDisableWaitRef(a1 + 104, v3, v4, v5);
  v6 = *(volatile signed __int32 **)(a1 + 256);
  if ( v6 )
    _InterlockedDecrement(v6);
  if ( (dword_1C01F6F38 & 0x400) != 0 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 40),
      (__int64)v13,
      *(__int128 **)(a1 + 488),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 42));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 40),
      (__int64)v12,
      *(__int128 **)(a1 + 16),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 44));
    if ( (dword_1C01F6F38 & 0x400) != 0 )
    {
      v8 = SOCKADDR_SIZE(*(_WORD *)(a1 + 40));
      McTemplateK0qbbxx(v10, (unsigned int)&REMOTEENDPOINT_DELETE, v11, v8, (__int64)v13, (__int64)v12, v2, v9);
    }
  }
  return WfpAleDecrementWaitRef(a1 + 104);
}
