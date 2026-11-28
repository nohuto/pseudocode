/*
 * XREFs of ConsoleSanitizeStandardIoObjects @ 0x1800C1A10
 * Callers:
 *     ConsoleAllocate @ 0x180010FD8 (ConsoleAllocate.c)
 *     ConsoleAttachOrAllocate @ 0x1800816DC (ConsoleAttachOrAllocate.c)
 * Callees:
 *     ConsoleCreateHandle @ 0x1800111C4 (ConsoleCreateHandle.c)
 */

__int64 __fastcall ConsoleSanitizeStandardIoObjects(__int64 a1)
{
  int v1; // ebx
  int v2; // edi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  __int64 result; // rax
  HANDLE v6; // rcx
  int v7; // eax
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF
  HANDLE SourceHandle; // [rsp+80h] [rbp+40h] BYREF
  HANDLE TargetHandle; // [rsp+88h] [rbp+48h] BYREF

  Handle = 0LL;
  v1 = 0;
  TargetHandle = 0LL;
  v2 = 0;
  SourceHandle = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( !ProcessParameters->StandardInput || ((__int64)ProcessParameters->StandardInput & 0x10000003) == 3 )
  {
    result = ConsoleCreateHandle(&Handle, *(void **)(a1 + 8), L"\\Input", 1, 1);
    v1 = result;
    if ( (int)result < 0 )
      return result;
    v2 = 1;
  }
  if ( ProcessParameters->StandardOutput && ((__int64)ProcessParameters->StandardOutput & 0x10000003) != 3 )
  {
LABEL_12:
    if ( !ProcessParameters->StandardError || ((__int64)ProcessParameters->StandardError & 0x10000003) == 3 )
    {
      if ( SourceHandle )
        v7 = NtDuplicateObject(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               SourceHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &TargetHandle,
               0,
               0,
               6u);
      else
        v7 = ConsoleCreateHandle(&TargetHandle, *(void **)(a1 + 8), L"\\Output", 1, 1);
      v1 = v7;
      if ( v7 < 0 )
      {
        if ( Handle )
          NtClose(Handle);
        v6 = SourceHandle;
        goto LABEL_9;
      }
      v2 |= 4u;
    }
    if ( (v2 & 1) != 0 )
      *(_QWORD *)(a1 + 24) = Handle;
    if ( (v2 & 2) != 0 )
      *(_QWORD *)(a1 + 32) = SourceHandle;
    if ( (v2 & 4) != 0 )
      *(_QWORD *)(a1 + 40) = TargetHandle;
    *(_DWORD *)a1 = v2;
    return (unsigned int)v1;
  }
  v1 = ConsoleCreateHandle(&SourceHandle, *(void **)(a1 + 8), L"\\Output", 1, 1);
  if ( v1 >= 0 )
  {
    v2 |= 2u;
    goto LABEL_12;
  }
  v6 = Handle;
LABEL_9:
  if ( v6 )
    NtClose(v6);
  return (unsigned int)v1;
}
