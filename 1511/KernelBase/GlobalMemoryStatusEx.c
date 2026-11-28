/*
 * XREFs of GlobalMemoryStatusEx @ 0x180050BA0
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x180050750 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GlobalMemoryStatusEx(LPMEMORYSTATUSEX lpBuffer)
{
  int InformationProcess; // eax
  unsigned __int64 v3; // rcx
  DWORDLONG v4; // r9
  DWORDLONG v5; // r9
  unsigned __int64 v6; // r10
  DWORDLONG v7; // rdx
  unsigned __int64 v8; // r8
  DWORDLONG v9; // rax
  DWORDLONG v10; // r9
  DWORDLONG v11; // r10
  BOOL result; // eax
  DWORDLONG v13; // rcx
  DWORDLONG v14; // rcx
  _QWORD SystemInformation[2]; // [rsp+30h] [rbp-C8h] BYREF
  DWORDLONG v16; // [rsp+40h] [rbp-B8h]
  char ProcessInformation[32]; // [rsp+50h] [rbp-A8h] BYREF
  DWORDLONG v18; // [rsp+70h] [rbp-88h]
  char v19[8]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v20; // [rsp+88h] [rbp-70h]
  unsigned __int64 v21; // [rsp+C8h] [rbp-30h]

  if ( lpBuffer->dwLength != 64 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  InformationProcess = NtQuerySystemInformation(SystemBasicPerformanceInformation, SystemInformation, 0x20u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_20;
  v3 = SystemInformation[0];
  v4 = MEMORY[0x7FFE02E8] * (unsigned __int64)(unsigned int)PageSize;
  if ( SystemInformation[0] > (unsigned __int64)MEMORY[0x7FFE02E8] )
    v3 = MEMORY[0x7FFE02E8];
  SystemInformation[0] = v3;
  lpBuffer->dwMemoryLoad = v3 < 0x64 ? 100 : 100 * (MEMORY[0x7FFE02E8] - v3) / MEMORY[0x7FFE02E8];
  lpBuffer->ullTotalPhys = v4;
  lpBuffer->ullAvailPhys = v3 * (unsigned int)PageSize;
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessQuotaLimits,
                         ProcessInformation,
                         0x30u,
                         0LL);
  if ( InformationProcess < 0
    || (InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessVmCounters, v19, 0x58u, 0LL),
        InformationProcess < 0) )
  {
LABEL_20:
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  v5 = v16;
  v6 = v18;
  v7 = v16;
  v8 = v21 / (unsigned int)PageSize;
  v9 = SystemInformation[1];
  if ( v18 < v16 )
    v7 = v18;
  lpBuffer->ullTotalPageFile = v7;
  lpBuffer->ullTotalPageFile = (unsigned int)PageSize * v7;
  if ( v5 < v9 )
    v5 = v9;
  if ( v6 < v8 )
    v6 = v8;
  v10 = v5 - v9;
  v11 = v6 - v8;
  result = 1;
  if ( v11 > v10 )
    v11 = v10;
  lpBuffer->ullAvailPageFile = v11;
  lpBuffer->ullAvailPageFile = (unsigned int)PageSize * v11;
  v13 = qword_1801C0F08 - qword_1801C0F00 + 1;
  lpBuffer->ullTotalVirtual = v13;
  v14 = v13 - v20;
  lpBuffer->ullAvailExtendedVirtual = 0LL;
  lpBuffer->ullAvailVirtual = v14;
  return result;
}
