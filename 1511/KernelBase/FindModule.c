/*
 * XREFs of FindModule @ 0x1800515D0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180051080 (K32GetModuleBaseNameW.c)
 *     K32GetModuleInformation @ 0x180051380 (K32GetModuleInformation.c)
 *     K32GetModuleFileNameExW @ 0x180051430 (K32GetModuleFileNameExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ReadProcessMemory @ 0x180051330 (ReadProcessMemory.c)
 *     Wow64FindModuleEx @ 0x1800B67BC (Wow64FindModuleEx.c)
 */

__int64 __fastcall FindModule(HANDLE hProcess, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int InformationProcess; // eax
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rax
  ULONG v12; // eax
  __int64 Buffer; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+38h] [rbp-50h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v12 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  v7 = v16;
  if ( !v17 && !ReadProcessMemory(hProcess, (LPCVOID)(v16 + 16), &v17, 8uLL, 0LL) )
    return 0LL;
  v8 = NtReadVirtualMemory(hProcess, (PVOID)(v7 + 24), &Buffer, 8uLL, &NumberOfBytesRead);
  if ( v8 < 0 )
    goto LABEL_19;
  if ( !Buffer )
  {
LABEL_18:
    RtlSetLastWin32Error(6u);
    return 0LL;
  }
  v9 = Buffer + 32;
  v8 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v18, 8uLL, &NumberOfBytesRead);
  if ( v8 < 0 )
  {
LABEL_19:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  v10 = v18;
  if ( v18 != v9 )
  {
    while ( 1 )
    {
      v8 = NtReadVirtualMemory(hProcess, (PVOID)(v10 - 16), (PVOID)a3, 0x88uLL, &NumberOfBytesRead);
      if ( v8 < 0 )
        goto LABEL_19;
      if ( *(_QWORD *)(a3 + 48) == v17 )
        return *(_WORD *)(a3 + 108) != 0;
      v10 = *(_QWORD *)(a3 + 16);
      ++v3;
      v18 = v10;
      if ( v3 > 0x2710 )
        goto LABEL_18;
      if ( v10 == v9 )
        return Wow64FindModuleEx(hProcess);
    }
  }
  return Wow64FindModuleEx(hProcess);
}
