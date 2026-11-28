/*
 * XREFs of NtfsCallFlushToLsnOnNewStack @ 0x1C002548C
 * Callers:
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsCallFlushToLsnOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  NTSTATUS result; // eax
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  v5[0] = a1;
  v5[1] = a2;
  v5[2] = a3;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)TxfFlushToLsnCallout,
             v5,
             0x6000uLL,
             0,
             *(PVOID *)(v3 + 6672));
  if ( result >= 0 )
    return v6;
  return result;
}
