/*
 * XREFs of GetStdHandle @ 0x18005BA70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
{
  __int64 StandardOutput; // rbx

  switch ( nStdHandle )
  {
    case 0xFFFFFFF5:
      if ( (NtCurrentPeb()->ProcessParameters->WindowFlags & 0x400) == 0 )
      {
        StandardOutput = (__int64)NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      }
      return 0LL;
    case 0xFFFFFFF4:
      StandardOutput = (__int64)NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      if ( (NtCurrentPeb()->ProcessParameters->WindowFlags & 0x200) != 0 )
        return 0LL;
      StandardOutput = (__int64)NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
    default:
      StandardOutput = -1LL;
      goto LABEL_13;
  }
  if ( StandardOutput == -1 )
LABEL_13:
    BaseSetLastNTError(-1073741816);
  return (HANDLE)StandardOutput;
}
