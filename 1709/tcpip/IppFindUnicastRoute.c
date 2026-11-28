/*
 * XREFs of IppFindUnicastRoute @ 0x1C00033DC
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x1C0005E10 (IppAddOrDeletePersistentRoutes.c)
 *     IpGetAllRouteParameters @ 0x1C0021F50 (IpGetAllRouteParameters.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C0066B18 (IppFindUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppFindUnicastRoute(int a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  int v7; // edi
  unsigned int UnicastRouteUnderLock; // eax
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int v15; // [rsp+30h] [rbp-28h]
  char v16; // [rsp+70h] [rbp+18h]

  v6 = a3 + 192;
  v7 = a3;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a3 + 192));
  UnicastRouteUnderLock = IppFindUnicastRouteUnderLock(a1, a2, v7, a4, a5, a6);
  LOBYTE(v12) = v16;
  v13 = UnicastRouteUnderLock;
  RtlReleaseScalableReadLock(v6, v15, v12);
  return v13;
}
