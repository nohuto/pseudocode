/*
 * XREFs of PmIoctlGetReliabilityInfo @ 0x1C001990C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmIoctlGetReliabilityInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  _QWORD *v6; // rsi
  LONGLONG v7; // rcx
  LONGLONG v8; // rcx
  LONGLONG v9; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2[23];
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  PerformanceFrequency.QuadPart = 0LL;
  if ( *(_DWORD *)(v2 + 8) >= 0x20u )
  {
    v6 = (_QWORD *)a2[3];
    memset(v6, 0, 0x20uLL);
    KeQueryPerformanceCounter(&PerformanceFrequency);
    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
    *(_DWORD *)v6 = 32;
    if ( PerformanceFrequency.QuadPart <= 0 )
      v7 = *(_QWORD *)(v4 + 480);
    else
      v7 = 1000 * (*(_QWORD *)(v4 + 480) / (PerformanceFrequency.QuadPart / 10000));
    v6[1] = v7;
    if ( PerformanceFrequency.QuadPart <= 0 )
      v8 = *(_QWORD *)(v4 + 488);
    else
      v8 = 1000 * (*(_QWORD *)(v4 + 488) / (PerformanceFrequency.QuadPart / 10000));
    v6[2] = v8;
    if ( PerformanceFrequency.QuadPart <= 0 )
      v9 = *(_QWORD *)(v4 + 496);
    else
      v9 = 1000 * (*(_QWORD *)(v4 + 496) / (PerformanceFrequency.QuadPart / 10000));
    v6[3] = v9;
    KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
    a2[7] = 32LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
