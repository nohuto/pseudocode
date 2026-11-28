/*
 * XREFs of RtlULongLongToULong @ 0x1C0028068
 * Callers:
 *     NtfsScrubDsmAction @ 0x1C01D22B0 (NtfsScrubDsmAction.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongToULong(ULONGLONG ullOperand, ULONG *pulResult)
{
  if ( ullOperand > 0xFFFFFFFF )
  {
    *pulResult = -1;
    return -1073741675;
  }
  else
  {
    *pulResult = ullOperand;
    return 0;
  }
}
