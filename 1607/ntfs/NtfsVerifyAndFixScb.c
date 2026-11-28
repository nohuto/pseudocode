/*
 * XREFs of NtfsVerifyAndFixScb @ 0x1C01C2F80
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixScb(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 240) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0078780);
    *(_DWORD *)(a4[5] + 24) = 4988;
    a4[12] |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect((__int64)a1, a3, a4, 0);
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
}
