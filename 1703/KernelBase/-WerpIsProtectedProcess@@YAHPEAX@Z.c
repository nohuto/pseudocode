/*
 * XREFs of ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x1800D3E24
 * Callers:
 *     WerpGetDebugger @ 0x1800D43F4 (WerpGetDebugger.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800D47B8 (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall WerpIsProtectedProcess(void *a1)
{
  NTSTATUS v1; // eax
  __int64 ProcessInformation; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[64]; // [rsp+38h] [rbp-40h] BYREF

  memset_0(v4, 0, 0x38uLL);
  ProcessInformation = 64LL;
  v1 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, &ProcessInformation, 0x40u, 0LL);
  if ( v1 >= 0 )
    return v4[48] & 1;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed with status: 0x%x\n", 4030, v1);
  return 0LL;
}
