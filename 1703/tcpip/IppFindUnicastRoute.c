/*
 * XREFs of IppFindUnicastRoute @ 0x1C00BDA48
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C0037130 (IpGetAllRouteParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A6E0C (IppAddOrDeletePersistentRoutes.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C008B814 (IppFindUnicastRouteUnderLock.c)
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
