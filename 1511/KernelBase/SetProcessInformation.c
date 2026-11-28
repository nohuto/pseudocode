/*
 * XREFs of SetProcessInformation @ 0x180058960
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     CompareObjectHandles @ 0x180058B90 (CompareObjectHandles.c)
 *     TlsAlloc @ 0x180058BC0 (TlsAlloc.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  BOOL v4; // edi
  DWORD v5; // ebx
  __int128 *v6; // rsi
  __int32 v7; // edx
  __int32 v8; // edx
  int v9; // ebx
  PROCESSINFOCLASS v11; // edx
  _QWORD ProcessInformationa[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = ProcessInformationSize;
  v6 = (__int128 *)ProcessInformation;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v11 = ProcessPagePriority;
    goto LABEL_19;
  }
  v7 = ProcessInformationClass - 1;
  if ( !v7 )
  {
    v11 = ProcessMemoryExhaustion;
    ProcessInformationSize = 16;
    if ( v5 != 16
      || *(_WORD *)ProcessInformation != 1
      || *((_DWORD *)ProcessInformation + 1)
      || *((_QWORD *)ProcessInformation + 1) > 1uLL )
    {
      goto LABEL_21;
    }
    ProcessInformationa[1] = *((_QWORD *)ProcessInformation + 1);
    v6 = (__int128 *)ProcessInformationa;
    ProcessInformationa[0] = 1LL;
    goto LABEL_19;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    if ( ProcessInformationSize || ProcessInformation )
      goto LABEL_21;
    v11 = ProcessInPrivate;
    v6 = 0LL;
    ProcessInformationSize = 0;
LABEL_19:
    v9 = NtSetInformationProcess(hProcess, v11, v6, ProcessInformationSize);
    goto LABEL_11;
  }
  if ( v8 != 1 )
  {
LABEL_21:
    v9 = -1073741811;
    goto LABEL_23;
  }
  if ( !CompareObjectHandles(hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL) )
  {
    v9 = -1073741790;
    goto LABEL_23;
  }
  if ( v5 != 32 )
  {
    v9 = -1073741820;
    goto LABEL_23;
  }
  RtlEnterCriticalSection(&stru_1801C0EA0);
  v9 = 0;
  if ( dwTlsIndex == -1 && (dwTlsIndex = TlsAlloc(), dwTlsIndex == -1) )
  {
    v9 = -1073741823;
  }
  else
  {
    xmmword_1801C0E78 = *v6;
    xmmword_1801C0E88 = v6[1];
  }
  RtlLeaveCriticalSection(&stru_1801C0EA0);
LABEL_11:
  if ( v9 < 0 )
  {
LABEL_23:
    BaseSetLastNTError(v9);
    return v4;
  }
  return 1;
}
