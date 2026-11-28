/*
 * XREFs of IppFillPathRod @ 0x1C0169814
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x1C0191EF0 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C019A5F0 (Ipv6GetAllPathParameters.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppFillPathRodUnderLock @ 0x1C0169880 (IppFillPathRodUnderLock.c)
 */

void __fastcall IppFillPathRod(size_t Size, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbp
  KIRQL v4; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+58h] [rbp+20h] BYREF

  v2 = Size;
  v3 = **(_QWORD **)(*(_QWORD *)a2 + 8LL);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v3 + 768), &v5, &v4);
  IppFillPathRodUnderLock(v2);
  RtlReleaseScalableReadLock(v3 + 768, v5, v4);
}
