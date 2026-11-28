/*
 * XREFs of NtfsVerifyAndFixScb @ 0x1C01C462C
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRepairRedirect @ 0x1C01C0980 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixScb(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 240) == 32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0073520);
    *(_DWORD *)(a4[5] + 24) = 4978;
    a4[12] |= 0x80000uLL;
    *(_QWORD *)(a3 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a3, a4, 0);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
}
