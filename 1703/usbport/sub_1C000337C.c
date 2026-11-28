/*
 * XREFs of sub_1C000337C @ 0x1C000337C
 * Callers:
 *     WorkerRoutine @ 0x1C0001D50 (WorkerRoutine.c)
 * Callees:
 *     sub_1C0002938 @ 0x1C0002938 (sub_1C0002938.c)
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00357CC @ 0x1C00357CC (sub_1C00357CC.c)
 */

__int64 __fastcall sub_1C000337C(_QWORD *a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // bl
  KIRQL v4; // bl
  __int64 result; // rax
  int v6; // r9d
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[8];
  sub_1C0014520(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  if ( *(_DWORD *)(v1 + 1680) == 5 )
  {
    sub_1C000367C(a1, 0LL, 6LL, 6LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
    sub_1C0002938((__int64)a1);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    sub_1C000367C(a1, v1 + 5480, 7LL, 7LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v4);
    KeSetEvent((PRKEVENT)(v1 + 5480), 0, 0);
  }
  else
  {
    sub_1C000367C(a1, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
  }
  result = PoFxReportDevicePoweredOn(*(_QWORD *)(v1 + 6088));
  if ( dword_1C004A6E0 && dword_1C004A6F0 && (dword_1C004A6F4 & 0x200) != 0 )
  {
    v6 = *(_DWORD *)(v1 + 440);
    v7 = xmmword_1C00441D0;
    return sub_1C00357CC(133, (unsigned int)&v7, (_DWORD)a1, v6, "FDO %p powered and running.", a1);
  }
  return result;
}
