/*
 * XREFs of IppFindPath @ 0x1C00BC3B4
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x1C00BBE40 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BC240 (Ipv6GetAllPathParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015EACC (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017D46C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0182384 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFindPathUnderLock @ 0x1C00BC4A8 (IppFindPathUnderLock.c)
 */

__int64 __fastcall IppFindPath(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  int v10; // ebx
  unsigned int v11; // r12d
  KIRQL v12; // al
  unsigned int LockArray_high; // edi
  KIRQL v14; // r15
  __int64 PathUnderLock; // rbx

  v6 = *(_QWORD *)(a1 + 40);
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
