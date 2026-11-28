/*
 * XREFs of SetProcessAffinityUpdateMode @ 0x1800C77A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetProcessAffinityUpdateMode(HANDLE hProcess, DWORD dwFlags)
{
  NTSTATUS v2; // ecx
  NTSTATUS v4; // eax
  int ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v2 = -1073741583;
LABEL_3:
    BaseSetLastNTError(v2);
    return 0;
  }
  ProcessInformation = 2 - ((dwFlags & 1) != 0);
  v4 = NtSetInformationProcess(hProcess, ProcessAffinityUpdateMode, &ProcessInformation, 4u);
  if ( v4 < 0 )
  {
    v2 = v4;
    goto LABEL_3;
  }
  return 1;
}
