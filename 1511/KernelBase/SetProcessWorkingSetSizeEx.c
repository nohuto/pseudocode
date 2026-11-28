/*
 * XREFs of SetProcessWorkingSetSizeEx @ 0x180070210
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

BOOL __stdcall SetProcessWorkingSetSizeEx(
        HANDLE hProcess,
        SIZE_T dwMinimumWorkingSetSize,
        SIZE_T dwMaximumWorkingSetSize,
        DWORD Flags)
{
  NTSTATUS v8; // ebx
  NTSTATUS v9; // esi
  _BOOL8 v10; // rdi
  PVOID ReturnedState; // [rsp+20h] [rbp-49h] BYREF
  ULONG Privilege[2]; // [rsp+28h] [rbp-41h] BYREF
  __int64 ProcessInformation; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-31h] BYREF
  SIZE_T v16; // [rsp+40h] [rbp-29h]
  SIZE_T v17; // [rsp+48h] [rbp-21h]
  DWORD v18; // [rsp+80h] [rbp+17h]

  ProcessInformation = 0LL;
  Privilege[0] = 33;
  Privilege[1] = 14;
  memset_0(v15, 0, 0x50uLL);
  if ( dwMinimumWorkingSetSize && dwMaximumWorkingSetSize )
  {
    v17 = dwMaximumWorkingSetSize;
    v16 = dwMinimumWorkingSetSize;
    v18 = Flags;
    v8 = RtlAcquirePrivilege(Privilege, 2u, 0, &ReturnedState);
    v9 = NtSetInformationProcess(hProcess, ProcessQuotaLimits, &ProcessInformation, 0x58u);
    v10 = v9 >= 0;
    if ( v8 >= 0 )
    {
      RtlReleasePrivilege(ReturnedState);
      ReturnedState = 0LL;
    }
  }
  else
  {
    v9 = -1073741811;
    LODWORD(v10) = 0;
  }
  if ( !v10 )
    BaseSetLastNTError(v9);
  return v10;
}
