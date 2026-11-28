/*
 * XREFs of IppFindUnicastRoute @ 0x1C015F878
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C00522E0 (IpGetAllRouteParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0091CD8 (IppAddOrDeletePersistentRoutes.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015EFB8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C00A9FEC (IppFindUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppFindUnicastRoute(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        const void *a5,
        volatile signed __int32 **a6)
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
