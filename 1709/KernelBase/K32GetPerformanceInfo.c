/*
 * XREFs of K32GetPerformanceInfo @ 0x18006D090
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetPerformanceInfo(PPERFORMANCE_INFORMATION pPerformanceInformation, DWORD cb)
{
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  SIZE_T i; // rdx
  unsigned int *v6; // rax
  unsigned int *v7; // rdi
  NTSTATUS v8; // esi
  unsigned int *v9; // rcx
  unsigned int v10; // edx
  DWORD v11; // ebx
  DWORD v12; // esi
  DWORD v13; // r14d
  SIZE_T v14; // r10
  SIZE_T v15; // r9
  SIZE_T v16; // r8
  SIZE_T v17; // rcx
  unsigned __int64 v18; // rtt
  unsigned __int64 v19; // rtt
  unsigned __int64 v20; // rtt
  BOOL result; // eax
  NTSTATUS v22; // ecx
  ULONG v23; // eax
  SIZE_T uBytes; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v25[7]; // [rsp+30h] [rbp-D8h] BYREF
  int SystemInformation; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-98h]
  char v28[40]; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v29; // [rsp+D0h] [rbp-38h]
  char v30[112]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v31; // [rsp+158h] [rbp+50h]
  unsigned int v32; // [rsp+15Ch] [rbp+54h]

  if ( cb < 0x68 )
  {
    v22 = -1073741820;
LABEL_24:
    v23 = RtlNtStatusToDosError(v22);
    RtlSetLastWin32Error(v23);
    return 0;
  }
  v3 = NtQuerySystemInformation(SystemBasicInformation, &SystemInformation, 0x40u, 0LL);
  if ( v3 < 0
    || (v3 = NtQuerySystemInformation(SystemMemoryUsageInformation, v25, 0x38u, 0LL), v3 < 0)
    || (v3 = NtQuerySystemInformation(SystemPerformanceInformation, v30, 0x158u, 0LL), v3 < 0)
    || (v3 = NtQuerySystemInformation(SystemFileCacheInformation, v28, 0x40u, 0LL), v3 < 0) )
  {
    v22 = v3;
    goto LABEL_24;
  }
  v4 = 4096;
  for ( i = 4096LL; ; i = v4 )
  {
    v6 = (unsigned int *)LocalAlloc(0, i);
    v7 = v6;
    if ( !v6 )
    {
      v22 = -1073741670;
      goto LABEL_24;
    }
    v8 = NtQuerySystemInformation(SystemProcessInformation, v6, v4, (PULONG)&uBytes);
    v9 = v7;
    if ( v8 >= 0 )
      break;
    LocalFree(v7);
    if ( v8 != -1073741820 )
    {
      v22 = v8;
      goto LABEL_24;
    }
    if ( (unsigned int)uBytes <= v4 )
      v4 += 4096;
    else
      v4 = uBytes;
  }
  v10 = uBytes;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  while ( v10 > 0x100 )
  {
    v12 += v9[1];
    ++v11;
    v13 += v9[24];
    if ( !*v9 || *v9 > v10 )
      break;
    v10 -= *v9;
    LODWORD(uBytes) = v10;
    v9 = (unsigned int *)((char *)v9 + *v9);
  }
  LocalFree(v7);
  v14 = v27;
  v15 = v32;
  v16 = v31;
  pPerformanceInformation->CommitTotal = v25[3] / (unsigned __int64)v27;
  v17 = v29;
  pPerformanceInformation->CommitLimit = v25[5] / v14;
  v18 = v25[6];
  pPerformanceInformation->cb = 104;
  pPerformanceInformation->CommitPeak = v18 / v14;
  v19 = v25[0];
  pPerformanceInformation->SystemCache = v17;
  pPerformanceInformation->PhysicalTotal = v19 / v14;
  v20 = v25[1];
  pPerformanceInformation->KernelPaged = v16;
  pPerformanceInformation->PhysicalAvailable = v20 / v14;
  result = 1;
  pPerformanceInformation->KernelTotal = (unsigned int)(v15 + v16);
  pPerformanceInformation->KernelNonpaged = v15;
  pPerformanceInformation->PageSize = v14;
  pPerformanceInformation->HandleCount = v13;
  pPerformanceInformation->ProcessCount = v11;
  pPerformanceInformation->ThreadCount = v12;
  return result;
}
