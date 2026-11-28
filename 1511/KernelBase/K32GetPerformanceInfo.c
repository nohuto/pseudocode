/*
 * XREFs of K32GetPerformanceInfo @ 0x18006AFD0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetPerformanceInfo(PPERFORMANCE_INFORMATION pPerformanceInformation, DWORD cb)
{
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  SIZE_T i; // rdx
  NTSTATUS v6; // esi
  ULONG *v7; // rcx
  ULONG *v8; // rax
  ULONG *v9; // rdi
  ULONG v10; // edx
  DWORD v11; // ebx
  DWORD v12; // esi
  DWORD v13; // r15d
  SIZE_T v14; // r9
  SIZE_T v15; // r8
  SIZE_T v16; // rcx
  BOOL result; // eax
  NTSTATUS v18; // ecx
  ULONG v19; // eax
  ULONG ReturnLength[4]; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD SystemInformation[16]; // [rsp+38h] [rbp-D0h] BYREF
  char v22[40]; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v23; // [rsp+A0h] [rbp-68h]
  char v24[44]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v25; // [rsp+E4h] [rbp-24h]
  unsigned int v26; // [rsp+E8h] [rbp-20h]
  unsigned int v27; // [rsp+ECh] [rbp-1Ch]
  unsigned int v28; // [rsp+F0h] [rbp-18h]
  unsigned int v29; // [rsp+128h] [rbp+20h]
  unsigned int v30; // [rsp+12Ch] [rbp+24h]

  if ( cb < 0x68 )
  {
    v18 = -1073741820;
LABEL_23:
    v19 = RtlNtStatusToDosError(v18);
    RtlSetLastWin32Error(v19);
    return 0;
  }
  v3 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( v3 < 0
    || (v3 = NtQuerySystemInformation(SystemPerformanceInformation, v24, 0x158u, 0LL), v3 < 0)
    || (v3 = NtQuerySystemInformation(SystemFileCacheInformation, v22, 0x40u, 0LL), v3 < 0) )
  {
    v18 = v3;
    goto LABEL_23;
  }
  v4 = 4096;
  for ( i = 4096LL; ; i = v4 )
  {
    v8 = (ULONG *)LocalAlloc(0, i);
    v9 = v8;
    if ( !v8 )
    {
      v18 = -1073741670;
      goto LABEL_23;
    }
    v6 = NtQuerySystemInformation(SystemProcessInformation, v8, v4, ReturnLength);
    v7 = v9;
    if ( v6 >= 0 )
      break;
    LocalFree(v9);
    if ( v6 != -1073741820 )
    {
      v18 = v6;
      goto LABEL_23;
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
    v12 += v7[1];
    ++v11;
    v13 += v7[24];
    if ( !*v7 || *v7 > v10 )
      break;
    v10 -= *v7;
    ReturnLength[0] = v10;
    v7 = (ULONG *)((char *)v7 + *v7);
  }
  LocalFree(v9);
  v14 = v30;
  v15 = v29;
  v16 = SystemInformation[2];
  pPerformanceInformation->CommitTotal = v26;
  pPerformanceInformation->CommitLimit = v27;
  pPerformanceInformation->CommitPeak = v28;
  pPerformanceInformation->PhysicalTotal = SystemInformation[3];
  pPerformanceInformation->PhysicalAvailable = v25;
  pPerformanceInformation->SystemCache = v23;
  result = 1;
  pPerformanceInformation->cb = 104;
  pPerformanceInformation->KernelTotal = (unsigned int)(v14 + v15);
  pPerformanceInformation->KernelPaged = v15;
  pPerformanceInformation->KernelNonpaged = v14;
  pPerformanceInformation->PageSize = v16;
  pPerformanceInformation->HandleCount = v13;
  pPerformanceInformation->ProcessCount = v11;
  pPerformanceInformation->ThreadCount = v12;
  return result;
}
