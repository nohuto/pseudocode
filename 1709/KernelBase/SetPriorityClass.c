/*
 * XREFs of SetPriorityClass @ 0x180075C60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BasepSetProcessBackground @ 0x180075DBC (BasepSetProcessBackground.c)
 *     BasepSetProcessPriorities @ 0x180075F18 (BasepSetProcessPriorities.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x1800C3F9C (BasepIsRealtimeAllowed.c)
 */

BOOL __stdcall SetPriorityClass(HANDLE hProcess, DWORD dwPriorityClass)
{
  BOOL v2; // edi
  HANDLE v4; // r14
  void *IsRealtimeAllowed; // rbp
  BOOL v6; // esi
  int v7; // eax
  char v9; // al
  int v10; // ebx
  ULONG v11; // ecx
  NTSTATUS v12; // ecx
  char ProcessInformation; // [rsp+48h] [rbp+10h] BYREF
  char v14; // [rsp+49h] [rbp+11h]

  v2 = 0;
  v4 = hProcess;
  IsRealtimeAllowed = 0LL;
  v6 = 1;
  if ( (dwPriorityClass & 0x300000) != 0 && (dwPriorityClass & 0xFFCFFFFF) == 0 )
  {
    if ( hProcess != (HANDLE)-1LL && NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess) < 0 )
    {
      BaseSetLastNTError(-1073741585);
      return 0;
    }
    RtlAcquireSRWLockExclusive(&BasepPriorityStateLock);
    if ( dwPriorityClass == 0x200000 )
    {
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        BasepSetProcessPriorities(&BasepSavedPriorityState, 1LL);
        memset_0(&BasepSavedPriorityState, 0, 0x68uLL);
        goto LABEL_7;
      }
      v11 = 403;
    }
    else
    {
      if ( dwPriorityClass != 0x100000 )
      {
        v12 = -1073741584;
        goto LABEL_33;
      }
      if ( (BasepSavedPriorityState & 0xF) == 0 )
      {
        v7 = BasepSetProcessBackground(&BasepSavedPriorityState);
        if ( v7 >= 0 )
        {
LABEL_7:
          v2 = 1;
LABEL_8:
          RtlReleaseSRWLockExclusive(&BasepPriorityStateLock);
          return v2;
        }
        v12 = v7;
LABEL_33:
        BaseSetLastNTError(v12);
        goto LABEL_8;
      }
      v11 = 402;
    }
    RtlSetLastWin32Error(v11);
    goto LABEL_8;
  }
  if ( (dwPriorityClass & 0x40) != 0 )
  {
    v9 = 1;
  }
  else if ( (dwPriorityClass & 0x4000) != 0 )
  {
    v9 = 5;
  }
  else if ( (dwPriorityClass & 0x20) != 0 )
  {
    v9 = 2;
  }
  else if ( (dwPriorityClass & 0x8000) != 0 )
  {
    v9 = 6;
  }
  else if ( (dwPriorityClass & 0x80u) == 0 )
  {
    if ( (dwPriorityClass & 0x100) == 0 )
    {
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
    LOBYTE(hProcess) = 1;
    IsRealtimeAllowed = (void *)BasepIsRealtimeAllowed(hProcess, 0LL);
    v9 = (IsRealtimeAllowed != 0LL) + 3;
  }
  else
  {
    v9 = 3;
  }
  v14 = v9;
  ProcessInformation = 0;
  v10 = NtSetInformationProcess(v4, ProcessPriorityClass, &ProcessInformation, 2u);
  if ( IsRealtimeAllowed )
    RtlReleasePrivilege(IsRealtimeAllowed);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    return 0;
  }
  return v6;
}
