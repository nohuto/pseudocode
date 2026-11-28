/*
 * XREFs of RtlReleaseReadLock @ 0x1C0118010
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseReadLock(__int64 a1, KIRQL a2)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(a2);
}
