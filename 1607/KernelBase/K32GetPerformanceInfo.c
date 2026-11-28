/*
 * XREFs of K32GetPerformanceInfo @ 0x18006DE30
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     LocalAlloc @ 0x1800320A0 (LocalAlloc.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetPerformanceInfo(PPERFORMANCE_INFORMATION pPerformanceInformation, DWORD cb)
{
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  SIZE_T i; // rdx
  ULONG *v6; // rax
  ULONG *v7; // rdi
  NTSTATUS v8; // esi
  ULONG *v9; // rcx
  ULONG v10; // edx
  DWORD v11; // ebx
  DWORD v12; // esi
  DWORD v13; // r14d
  SIZE_T v14; // r10
  SIZE_T v15; // rax
  SIZE_T v16; // r9
  SIZE_T v17; // r8
  SIZE_T v18; // rax
  SIZE_T v19; // rax
  SIZE_T v20; // rax
  SIZE_T v21; // rcx
  BOOL result; // eax
  NTSTATUS v23; // ecx
  ULONG v24; // eax
  ULONG ReturnLength[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v26[7]; // [rsp+30h] [rbp-D8h] BYREF
  int SystemInformation; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-98h]
  char v29[40]; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v30; // [rsp+D0h] [rbp-38h]
  char v31[112]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v32; // [rsp+158h] [rbp+50h]
  unsigned int v33; // [rsp+15Ch] [rbp+54h]

  if ( cb < 0x68 )
  {
    v23 = -1073741820;
LABEL_24:
    v24 = RtlNtStatusToDosError(v23);
    RtlSetLastWin32Error(v24);
    return 0;
  }
  v3 = NtQuerySystemInformation(SystemBasicInformation, &SystemInformation, 0x40u, 0LL);
  if ( v3 < 0
    || (v3 = NtQuerySystemInformation(SystemMemoryUsageInformation, v26, 0x38u, 0LL), v3 < 0)
    || (v3 = NtQuerySystemInformation(SystemPerformanceInformation, v31, 0x158u, 0LL), v3 < 0)
    || (v3 = NtQuerySystemInformation(SystemFileCacheInformation, v29, 0x40u, 0LL), v3 < 0) )
  {
    v23 = v3;
    goto LABEL_24;
  }
  v4 = 4096;
  for ( i = 4096LL; ; i = v4 )
  {
    v6 = (ULONG *)LocalAlloc(0, i);
    v7 = v6;
    if ( !v6 )
    {
      v23 = -1073741670;
      goto LABEL_24;
    }
    v8 = NtQuerySystemInformation(SystemProcessInformation, v6, v4, ReturnLength);
    v9 = v7;
    if ( v8 >= 0 )
      break;
    LocalFree(v7);
    if ( v8 != -1073741820 )
    {
      v23 = v8;
      goto LABEL_24;
    }
    if ( ReturnLength[0] <= v4 )
      v4 += 4096;
    else
      v4 = ReturnLength[0];
  }
  v10 = ReturnLength[0];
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
    ReturnLength[0] = v10;
    v9 = (ULONG *)((char *)v9 + *v9);
  }
  LocalFree(v7);
  v14 = v28;
  v15 = v26[3] / (unsigned __int64)v28;
  v16 = v33;
  v17 = v32;
  pPerformanceInformation->cb = 104;
  pPerformanceInformation->KernelPaged = v17;
  pPerformanceInformation->CommitTotal = v15;
  v18 = v26[5] / v14;
  pPerformanceInformation->KernelNonpaged = v16;
  pPerformanceInformation->PageSize = v14;
  pPerformanceInformation->HandleCount = v13;
  pPerformanceInformation->ProcessCount = v11;
  pPerformanceInformation->CommitLimit = v18;
  v19 = v26[6] / v14;
  pPerformanceInformation->ThreadCount = v12;
  pPerformanceInformation->CommitPeak = v19;
  pPerformanceInformation->PhysicalTotal = v26[0] / v14;
  v20 = v26[1] / v14;
  pPerformanceInformation->KernelTotal = (unsigned int)(v16 + v17);
  v21 = v30;
  pPerformanceInformation->PhysicalAvailable = v20;
  result = 1;
  pPerformanceInformation->SystemCache = v21;
  return result;
}
