/*
 * XREFs of IppFindPath @ 0x1C00B4E6C
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x1C00B44F0 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00B4910 (Ipv6GetAllPathParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017058C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01756EC (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFindPathUnderLock @ 0x1C003701C (IppFindPathUnderLock.c)
 */

_LIST_ENTRY **__fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  __int64 v6; // rax
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  KIRQL v12; // al
  unsigned int LockArray_high; // edi
  KIRQL v14; // r15
  _LIST_ENTRY **PathUnderLock; // rbx

  v6 = *(_QWORD *)(a1 + 120);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v11 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  v12 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = v12;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 768), LockArray_high);
  PathUnderLock = IppFindPathUnderLock(a1, v11, a3, a4, a5, a6, v10);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(a1 + 776)) + 1LL) << 6) + a1 + 768));
  KeLowerIrql(v14);
  if ( a2 )
    *a2 = v11;
  return PathUnderLock;
}
