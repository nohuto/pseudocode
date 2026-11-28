/*
 * XREFs of sub_1C0019360 @ 0x1C0019360
 * Callers:
 *     sub_1C00025F8 @ 0x1C00025F8 (sub_1C00025F8.c)
 *     sub_1C0008064 @ 0x1C0008064 (sub_1C0008064.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 *     sub_1C0019030 @ 0x1C0019030 (sub_1C0019030.c)
 *     sub_1C0019580 @ 0x1C0019580 (sub_1C0019580.c)
 *     sub_1C001A42C @ 0x1C001A42C (sub_1C001A42C.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1C0019360(__int64 a1)
{
  ULONG_PTR v1; // rbx
  _DWORD *v2; // rdi
  KIRQL v3; // al
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
  v4 = *(_QWORD *)(v1 + 1040);
  if ( v4 )
  {
    v2 = *(_DWORD **)(v4 + 64);
    if ( *v2 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v3);
  return v2;
}
