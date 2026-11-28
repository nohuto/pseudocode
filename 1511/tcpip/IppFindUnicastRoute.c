/*
 * XREFs of IppFindUnicastRoute @ 0x1C015591C
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C006A450 (IpGetAllRouteParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A7238 (IppAddOrDeletePersistentRoutes.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0155014 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0003FC8 (RtlReleaseScalableReadLock.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C008907C (IppFindUnicastRouteUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008C6B4 (RtlAcquireScalableReadLock.c)
 */

__int64 __fastcall IppFindUnicastRoute(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // r14
  unsigned int v12[10]; // [rsp+30h] [rbp-28h] BYREF
  KIRQL v13; // [rsp+70h] [rbp+18h] BYREF

  v6 = a3 + 192;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a3 + 192), v12, &v13);
  LODWORD(a4) = IppFindUnicastRouteUnderLock(a1, a2, a3, a4, a5, a6);
  RtlReleaseScalableReadLock(v6, v12[0], v13);
  return (unsigned int)a4;
}
