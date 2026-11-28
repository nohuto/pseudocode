/*
 * XREFs of IppGetRouteFromPath @ 0x1C0162280
 * Callers:
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017792C (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 */

__int64 __fastcall IppGetRouteFromPath(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(*a1 + 8LL);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v2 + 768), &v6, &v5);
  v3 = a1[27];
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
  RtlReleaseScalableReadLock(v2 + 768, v6, v5);
  return v3;
}
