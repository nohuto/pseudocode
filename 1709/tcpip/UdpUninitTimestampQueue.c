/*
 * XREFs of UdpUninitTimestampQueue @ 0x1C013CB68
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpUninitTimestampQueue(PVOID *a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rcx
  __int64 *v4; // rdx

  v1 = (__int64 **)*a1;
  do
  {
    v3 = *v1;
    if ( (__int64 **)(*v1)[1] != v1 || (v4 = (__int64 *)*v3, *(__int64 **)(*v3 + 8) != v3) )
      __fastfail(3u);
    *v1 = v4;
    v4[1] = (__int64)v1;
    v1 = (__int64 **)*a1;
  }
  while ( v3 != *a1 );
  ExFreePoolWithTag(*a1, 0);
  *a1 = 0LL;
}
