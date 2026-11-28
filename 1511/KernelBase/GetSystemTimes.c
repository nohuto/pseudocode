/*
 * XREFs of GetSystemTimes @ 0x180078320
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimes(PFILETIME lpIdleTime, PFILETIME lpKernelTime, PFILETIME lpUserTime)
{
  int v6; // ebx
  ULONG v7; // edi
  _QWORD *Heap; // rax
  _QWORD *v9; // rsi
  char v11; // r8
  struct _FILETIME v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  struct _FILETIME v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  struct _FILETIME v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-88h] BYREF
  char SystemInformation[56]; // [rsp+30h] [rbp-78h] BYREF
  char v23; // [rsp+68h] [rbp-40h]

  v6 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( v6 < 0 )
    goto LABEL_4;
  v7 = 48 * v23;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
  v9 = Heap;
  if ( !Heap )
  {
    v6 = -1073741801;
LABEL_4:
    BaseSetLastNTError(v6);
    return 0;
  }
  v6 = NtQuerySystemInformation(SystemProcessorPerformanceInformation, Heap, v7, ReturnLength);
  if ( v6 >= 0 )
  {
    if ( ReturnLength[0] == v7 )
    {
      v11 = v23;
      if ( lpIdleTime )
      {
        v12 = 0LL;
        v13 = v23;
        if ( v23 > 0 )
        {
          v14 = v9;
          do
          {
            *(_QWORD *)&v12 += *v14;
            v14 += 6;
            --v13;
          }
          while ( v13 );
        }
        *lpIdleTime = v12;
      }
      if ( lpKernelTime )
      {
        v15 = 0LL;
        v16 = v11;
        if ( v11 > 0 )
        {
          v17 = v9 + 1;
          do
          {
            *(_QWORD *)&v15 += *v17;
            v17 += 6;
            --v16;
          }
          while ( v16 );
        }
        *lpKernelTime = v15;
      }
      if ( lpUserTime )
      {
        v18 = 0LL;
        v19 = v11;
        if ( v11 > 0 )
        {
          v20 = v9 + 2;
          do
          {
            *(_QWORD *)&v18 += *v20;
            v20 += 6;
            --v19;
          }
          while ( v19 );
        }
        *lpUserTime = v18;
      }
      v6 = 0;
    }
    else
    {
      v6 = -1073741595;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
  if ( v6 < 0 )
    goto LABEL_4;
  return 1;
}
