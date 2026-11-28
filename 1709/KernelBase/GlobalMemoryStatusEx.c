/*
 * XREFs of GlobalMemoryStatusEx @ 0x18005A970
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x18005A530 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

BOOL __stdcall GlobalMemoryStatusEx(LPMEMORYSTATUSEX lpBuffer)
{
  int InformationProcess; // eax
  DWORDLONG v3; // r8
  DWORDLONG v4; // r9
  unsigned __int64 v5; // r8
  DWORDLONG v6; // r9
  DWORDLONG v7; // r9
  BOOL result; // eax
  DWORDLONG v9; // rcx
  DWORDLONG v10; // rcx
  unsigned __int64 v11; // rax
  DWORDLONG v12; // r8
  DWORDLONG v13; // rcx
  DWORDLONG SystemInformation; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-E0h]
  __int64 v16; // [rsp+48h] [rbp-D0h]
  DWORDLONG v17; // [rsp+58h] [rbp-C0h]
  _BYTE ProcessInformation[32]; // [rsp+68h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp-90h]
  _BYTE v20[8]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v22; // [rsp+E8h] [rbp-30h]

  if ( lpBuffer->dwLength != 64 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  InformationProcess = NtQuerySystemInformation(SystemMemoryUsageInformation, &SystemInformation, 0x38u, 0LL);
  if ( InformationProcess < 0
    || ((v3 = v15, v4 = SystemInformation, v15 < (unsigned int)(100 * Size))
      ? (lpBuffer->dwMemoryLoad = 100)
      : (lpBuffer->dwMemoryLoad = 100 * (SystemInformation - v15) / SystemInformation),
        (lpBuffer->ullTotalPhys = v4,
         lpBuffer->ullAvailPhys = v3,
         InformationProcess = NtQueryInformationProcess(
                                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                ProcessQuotaLimits,
                                ProcessInformation,
                                0x30u,
                                0LL),
         InformationProcess < 0)
     || (InformationProcess = NtQueryInformationProcess(
                                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                ProcessVmCounters,
                                v20,
                                0x58u,
                                0LL),
         InformationProcess < 0)) )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  v5 = v19;
  v6 = v17;
  lpBuffer->ullTotalPageFile = v17;
  if ( v5 != -1LL && v5 < v6 / (unsigned int)Size )
    lpBuffer->ullTotalPageFile = v5 * (unsigned int)Size;
  v7 = v6 - v16;
  lpBuffer->ullAvailPageFile = v7;
  if ( v5 != -1LL )
  {
    v11 = v22 / (unsigned int)Size;
    if ( v5 <= v11 )
      v12 = 0LL;
    else
      v12 = (unsigned int)Size * (v5 - v11);
    v13 = v7;
    if ( v7 > v12 )
      v13 = v12;
    lpBuffer->ullAvailPageFile = v13;
  }
  result = 1;
  v9 = qword_1802321A8 - qword_1802321A0 + 1;
  lpBuffer->ullTotalVirtual = v9;
  v10 = v9 - v21;
  lpBuffer->ullAvailExtendedVirtual = 0LL;
  lpBuffer->ullAvailVirtual = v10;
  return result;
}
