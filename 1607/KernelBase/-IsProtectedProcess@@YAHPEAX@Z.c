/*
 * XREFs of ?IsProtectedProcess@@YAHPEAX@Z @ 0x18006F5F4
 * Callers:
 *     AppXPostSuccessExtension @ 0x18006F530 (AppXPostSuccessExtension.c)
 * Callees:
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall IsProtectedProcess(HANDLE ProcessHandle)
{
  __int64 result; // rax
  __int64 ProcessInformation; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[64]; // [rsp+38h] [rbp-40h] BYREF

  ProcessInformation = 64LL;
  memset_0(v4, 0, 0x38uLL);
  if ( NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, &ProcessInformation, 0x40u, 0LL) < 0 )
    return 0LL;
  result = 1LL;
  if ( (v4[48] & 1) == 0 )
    return 0LL;
  return result;
}
