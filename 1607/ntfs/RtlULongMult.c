/*
 * XREFs of RtlULongMult @ 0x1C003554C
 * Callers:
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0187AA8 (NtfsIsCorruptionRecordWellFormed.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongMult(ULONG ulMultiplicand, ULONG ulMultiplier, ULONG *pulResult)
{
  unsigned __int64 v3; // r9

  v3 = ulMultiplier * (unsigned __int64)ulMultiplicand;
  if ( v3 > 0xFFFFFFFF )
  {
    *pulResult = -1;
    return -1073741675;
  }
  else
  {
    *pulResult = v3;
    return 0;
  }
}
