/*
 * XREFs of RtlULongLongToULong @ 0x1C00202C4
 * Callers:
 *     NtfsScrubDsmAction @ 0x1C01A51D8 (NtfsScrubDsmAction.c)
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
