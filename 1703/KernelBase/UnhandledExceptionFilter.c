/*
 * XREFs of UnhandledExceptionFilter @ 0x1800067C0
 * Callers:
 *     BaseFiberStart @ 0x180072820 (BaseFiberStart.c)
 * Callees:
 *     BasepIsDebugPortPresent @ 0x180006B2C (BasepIsDebugPortPresent.c)
 *     VirtualAllocExNuma @ 0x18000FF30 (VirtualAllocExNuma.c)
 *     GetErrorMode @ 0x180025B20 (GetErrorMode.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     VirtualFreeEx @ 0x1800573D0 (VirtualFreeEx.c)
 *     BasepFillUEFInfo @ 0x180061CD8 (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x180072470 (TerminateProcess.c)
 *     RaiseFailFastException @ 0x180081290 (RaiseFailFastException.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180086780 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x1800884DC (IsBasepReportFaultPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     WerpGetDebugger @ 0x1800D43F4 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 *     BasepIsKernelDebuggerPresent @ 0x1800DF6FC (BasepIsKernelDebuggerPresent.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  _WORD *v2; // r13
  LONG v3; // r12d
  __int64 (__fastcall *v4)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rbx
  int v6; // eax
  LONG v7; // ecx
  ULONG v8; // ebx
  int v9; // ebx
  int v10; // r14d
  NTSTATUS inited; // eax
  USHORT Length; // cx
  NTSTATUS v13; // eax
  HMODULE v14; // rsi
  ULONG LastErrorValue; // eax
  char v16; // al
  bool v18; // zf
  _DWORD *v19; // rax
  __int64 v20; // rcx
  PEXCEPTION_RECORD ExceptionRecord; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  NTSTATUS v24; // eax
  ULONG v25; // ecx
  int v26; // ebx
  int v27; // edx
  int v28; // ecx
  char v29; // cl
  ULONG Response; // [rsp+30h] [rbp-D8h] BYREF
  ULONG LoadFlags; // [rsp+38h] [rbp-D0h] BYREF
  __int64 ProcessInformation; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v33; // [rsp+48h] [rbp-C0h]
  PVOID BaseAddress[2]; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE JobInformation[16]; // [rsp+70h] [rbp-98h] BYREF
  int v37; // [rsp+80h] [rbp-88h]
  unsigned __int64 Parameters[4]; // [rsp+B0h] [rbp-58h] BYREF

  BaseAddress[1] = ExceptionInfo;
  Response = 6;
  v2 = 0LL;
  v33 = 0LL;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v3 = 1;
  if ( ExceptionInfo->ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  if ( (unsigned __int8)IsBasepReportFaultPresent() && (unsigned int)CheckForReadOnlyResourceFilter(ExceptionInfo) == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v4 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v5 = v4) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v4)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v6 = *((_DWORD *)BasepFilterInfo + 4), v6 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v6 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    v7 = v5(ExceptionInfo);
    if ( ((v7 + 1) & 0xFFFFFFFD) == 0 )
      return v7;
    if ( !v7 && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
  }
  if ( RtlKnownExceptionFilter(ExceptionInfo) == -1 )
    return -1;
  ProcessInformation = 1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
  if ( BasepIsSecureProcess )
    return 0;
  if ( (GetErrorMode() & 2) != 0 )
    return 1;
  if ( (RtlGetThreadErrorMode() & 0x20) != 0 )
    return 1;
  v8 = 2;
  if ( NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v37 & 0x400) != 0 )
  {
    return 1;
  }
  if ( (unsigned __int8)IsBasepReportFaultPresent() )
  {
    v9 = 4;
    v10 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll");
    if ( inited < 0 )
    {
      BaseSetLastNTError((unsigned int)inited);
      v14 = 0LL;
    }
    else
    {
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
        goto LABEL_46;
      do
      {
        if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
          break;
        v18 = Length == 2;
        Length -= 2;
        DestinationString.Length = Length;
      }
      while ( !v18 );
      if ( Length )
      {
        BaseAddress[0] = 0LL;
        LoadFlags = 0;
        v13 = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, BaseAddress);
        if ( v13 >= 0 )
        {
          v14 = (HMODULE)BaseAddress[0];
        }
        else
        {
          BaseSetLastNTError((unsigned int)v13);
          v14 = 0LL;
        }
      }
      else
      {
LABEL_46:
        BaseSetLastNTError(3221225485LL);
        v14 = 0LL;
      }
    }
    LastErrorValue = 0;
    if ( !v14 )
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v9 = BasepReportFault(ExceptionInfo, 1LL);
      v10 = 1;
    }
    if ( v9 == 3 || (unsigned int)(v9 - 9) <= 1 || !v10 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
    if ( v14 )
      FreeLibrary(v14);
    if ( v9 == 8 || v9 == 6 && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
    if ( v9 != 4 )
    {
LABEL_41:
      v16 = BasepAlreadyHadHardError;
      goto LABEL_42;
    }
    v8 = 2;
  }
  v19 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = v19;
  v33 = v19;
  if ( !v19 )
    return 0;
  *v19 &= ~1u;
  if ( (unsigned __int8)IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v20, v2) < 0 || !v2[2]) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) != 0 )
  {
    v25 = Response;
    goto LABEL_91;
  }
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
  Parameters[1] = (unsigned __int64)ExceptionRecord->ExceptionAddress;
  if ( ExceptionRecord->ExceptionCode != -1073741818 )
  {
    if ( ExceptionRecord->NumberParameters )
    {
      v22 = ExceptionRecord->ExceptionInformation[0];
      goto LABEL_79;
    }
LABEL_78:
    v22 = 0LL;
    goto LABEL_79;
  }
  if ( ExceptionRecord->NumberParameters < 3 )
    goto LABEL_78;
  v22 = ExceptionRecord->ExceptionInformation[2];
LABEL_79:
  Parameters[2] = v22;
  if ( ExceptionRecord->NumberParameters < 2 )
    v23 = 0LL;
  else
    v23 = ExceptionRecord->ExceptionInformation[1];
  Parameters[3] = v23;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
  {
    DbgPrint_0("\r\nUnhandled exception encountered\r\n");
    __debugbreak();
  }
  if ( (*(_BYTE *)v2 & 1) == 0 || BasepAlreadyHadHardError )
    v8 = 1;
  v24 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v8, &Response);
  v25 = Response;
  if ( (v24 & 0xC0000000) == 0xC0000000 )
    v25 = 6;
  Response = v25;
LABEL_91:
  if ( (*(_DWORD *)v2 & 1) == 0 || v25 != 3 && (*(_DWORD *)v2 & 2) == 0 )
    goto LABEL_41;
  v16 = BasepAlreadyHadHardError;
  if ( BasepAlreadyHadHardError )
    goto LABEL_101;
  if ( !byte_180218EA4 )
  {
    v26 = -2147467259;
    if ( (unsigned __int8)IsBasepReportFaultPresent() )
      v26 = WerpLaunchAeDebug(v28, v27, ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, (__int64)v2);
    v29 = BasepAlreadyHadHardError;
    if ( v26 < 0 )
      v29 = 1;
    BasepAlreadyHadHardError = v29;
    v3 = 0;
    goto LABEL_43;
  }
LABEL_42:
  if ( v16 )
LABEL_101:
    NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
LABEL_43:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v2, 0LL, 0x8000u);
  return v3;
}
