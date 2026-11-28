/*
 * XREFs of sub_1C00414CC @ 0x1C00414CC
 * Callers:
 *     sub_1C0042580 @ 0x1C0042580 (sub_1C0042580.c)
 *     sub_1C00425C0 @ 0x1C00425C0 (sub_1C00425C0.c)
 * Callees:
 *     sub_1C00043C8 @ 0x1C00043C8 (sub_1C00043C8.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C00414CC(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  sub_1C00043C8(a1);
  if ( (*(_DWORD *)(v1 + 1328) & 1) != 0 )
  {
    v7[0] = 0LL;
    v7[1] = *(_QWORD *)(v1 + 1888);
    LODWORD(v7[0]) = 1;
    IoReportInterruptActive(v7);
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1229288562;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  sub_1C0008D4C(a1, 1);
  return 2009LL;
}
