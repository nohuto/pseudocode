/*
 * XREFs of IsWow64Process @ 0x180057600
 * Callers:
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800574E0 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsWow64Process(HANDLE hProcess, PBOOL Wow64Process)
{
  BOOL v2; // ebx
  int v4; // eax
  int v5; // edi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = NtQueryInformationProcess(hProcess, ProcessWow64Information, &v7, 8u, 0LL);
  v5 = v4;
  if ( v4 < 0 )
    BaseSetLastNTError(v4);
  else
    *Wow64Process = v7 != 0;
  LOBYTE(v2) = v5 >= 0;
  return v2;
}
