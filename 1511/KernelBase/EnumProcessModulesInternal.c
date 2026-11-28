/*
 * XREFs of EnumProcessModulesInternal @ 0x18005116C
 * Callers:
 *     K32EnumProcessModules @ 0x180051150 (K32EnumProcessModules.c)
 *     K32EnumProcessModulesEx @ 0x1800B6590 (K32EnumProcessModulesEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ReadProcessMemory @ 0x180051330 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall EnumProcessModulesInternal(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4, int a5)
{
  unsigned int v9; // ebx
  NTSTATUS InformationProcess; // eax
  __int64 v11; // r15
  unsigned int v12; // esi
  __int64 v14; // rax
  int v15; // eax
  NTSTATUS v17; // ecx
  ULONG v18; // ecx
  __int64 v19; // [rsp+30h] [rbp-128h] BYREF
  __int64 Buffer; // [rsp+38h] [rbp-120h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+40h] [rbp-118h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+48h] [rbp-110h] BYREF
  __int64 v23; // [rsp+50h] [rbp-108h]
  _BYTE v24[16]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+90h] [rbp-C8h]
  __int64 v26; // [rsp+B0h] [rbp-A8h]
  __int16 v27; // [rsp+ECh] [rbp-6Ch]

  v9 = 0;
  InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v17 = InformationProcess;
LABEL_21:
    v18 = RtlNtStatusToDosError(v17);
    goto LABEL_23;
  }
  if ( !v23 )
  {
    v17 = -2147483635;
    goto LABEL_21;
  }
  if ( !ReadProcessMemory(ProcessHandle, (LPCVOID)(v23 + 24), &Buffer, 8uLL, 0LL) )
    return 0LL;
  v11 = Buffer + 32;
  if ( !ReadProcessMemory(ProcessHandle, (LPCVOID)(Buffer + 32), &v19, 8uLL, 0LL) )
    return 0LL;
  v12 = a3 >> 3;
  v14 = v19;
  while ( 1 )
  {
    if ( v14 == v11 )
    {
      *a4 = 8 * v9;
      return 1LL;
    }
    v15 = NtReadVirtualMemory(ProcessHandle, (PVOID)(v14 - 16), v24, 0x88uLL, &NumberOfBytesRead);
    if ( v15 < 0 )
    {
      BaseSetLastNTError(v15);
      return 0LL;
    }
    if ( !a5 || !v26 || !v27 )
    {
      a5 = 1;
      goto LABEL_14;
    }
    if ( v9 < v12 )
      *(_QWORD *)(a2 + 8LL * v9) = v26;
    if ( ++v9 > 0x2710 )
      break;
LABEL_14:
    v14 = v25;
    v19 = v25;
  }
  v18 = 6;
LABEL_23:
  RtlSetLastWin32Error(v18);
  return 0LL;
}
