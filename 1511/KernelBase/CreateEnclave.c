/*
 * XREFs of CreateEnclave @ 0x1800C57E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

LPVOID __stdcall CreateEnclave(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        SIZE_T dwInitialCommitment,
        DWORD flEnclaveType,
        LPCVOID lpEnclaveInformation,
        DWORD dwInfoLength,
        LPDWORD lpEnclaveError)
{
  int v8; // eax
  PVOID v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = lpAddress;
  v8 = NtCreateEnclave(
         hProcess,
         &v10,
         0LL,
         dwSize,
         dwInitialCommitment,
         flEnclaveType,
         (PVOID)lpEnclaveInformation,
         dwInfoLength,
         lpEnclaveError);
  if ( v8 >= 0 )
    return v10;
  BaseSetLastNTError(v8);
  return 0LL;
}
