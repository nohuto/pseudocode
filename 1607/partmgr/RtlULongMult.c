/*
 * XREFs of RtlULongMult @ 0x1C0008418
 * Callers:
 *     PartitionIoctlDsm @ 0x1C0016E20 (PartitionIoctlDsm.c)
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
