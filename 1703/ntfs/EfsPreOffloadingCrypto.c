/*
 * XREFs of EfsPreOffloadingCrypto @ 0x1C0051470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsPreOffloadingCrypto(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  return IoSetFsTrackOffsetState(a4, *(_QWORD *)(a3 + 8), *a1);
}
