/*
 * XREFs of IppFindPath @ 0x1C0161A44
 * Callers:
 *     IpInvalidatePathCachedInformation @ 0x1C01606D0 (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     Ipv4GetAllPathParameters @ 0x1C0183540 (Ipv4GetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0183B04 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0188FC0 (Ipv6GetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0189820 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppFindPathUnderLock @ 0x1C006FD38 (IppFindPathUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 */

ULONG_PTR *__fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rax
  unsigned int v11; // edi
  unsigned int v12; // r15d
  ULONG_PTR *PathUnderLock; // rbx
  KIRQL v15; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 768), &v16, &v15);
  PathUnderLock = IppFindPathUnderLock(a1, v12, a3, a4, a5, a6, v11);
  RtlReleaseScalableReadLock(a1 + 768, v16, v15);
  if ( a2 )
    *a2 = v12;
  return PathUnderLock;
}
