/*
 * XREFs of SetStdHandleEx @ 0x1800E88C0
 * Callers:
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetStdHandleEx(DWORD nStdHandle, HANDLE hHandle, PHANDLE phPrevValue)
{
  PRTL_USER_PROCESS_PARAMETERS v4; // rcx
  HANDLE StandardError; // rax
  PRTL_USER_PROCESS_PARAMETERS v6; // rcx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx

  if ( phPrevValue )
    *phPrevValue = 0LL;
  switch ( nStdHandle )
  {
    case 0xFFFFFFF4:
      ProcessParameters = NtCurrentPeb()->ProcessParameters;
      StandardError = ProcessParameters->StandardError;
      ProcessParameters->StandardError = hHandle;
      break;
    case 0xFFFFFFF5:
      v6 = NtCurrentPeb()->ProcessParameters;
      StandardError = v6->StandardOutput;
      v6->StandardOutput = hHandle;
      break;
    case 0xFFFFFFF6:
      v4 = NtCurrentPeb()->ProcessParameters;
      StandardError = v4->StandardInput;
      v4->StandardInput = hHandle;
      break;
    default:
      BaseSetLastNTError(-1073741816);
      return 0;
  }
  if ( phPrevValue )
    *phPrevValue = StandardError;
  return 1;
}
