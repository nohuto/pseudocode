/*
 * XREFs of LfsFlushLfcbOnNewStack @ 0x1C0007B18
 * Callers:
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C00B1CB0 (LfsFlushToLsnPriv.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LfsFlushLfcbOnNewStack(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rcx
  NTSTATUS result; // eax
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 Status; // [rsp+40h] [rbp-18h]

  v6[0] = a1;
  v4 = *(unsigned int *)(a1 + 592);
  Status = 0LL;
  v6[1] = a2;
  BYTE4(Status) = a3;
  BYTE5(Status) = a4;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)LfsFlushLfcbCallout,
             v6,
             0x4000uLL,
             0,
             *((PVOID *)LfsFlushReserveStacks + v4));
  if ( BYTE6(Status) )
    ExRaiseStatus(Status);
  return result;
}
