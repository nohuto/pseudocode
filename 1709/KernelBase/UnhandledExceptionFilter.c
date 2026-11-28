/*
 * XREFs of UnhandledExceptionFilter @ 0x1800E8CB0
 * Callers:
 *     BaseFiberStart @ 0x180075220 (BaseFiberStart.c)
 * Callees:
 *     RaiseFailFastException @ 0x180006C00 (RaiseFailFastException.c)
 *     GetErrorMode @ 0x180025970 (GetErrorMode.c)
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BasepFillUEFInfo @ 0x180067638 (BasepFillUEFInfo.c)
 *     VirtualAllocExNuma @ 0x18006F4E0 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x1800778C0 (VirtualFreeEx.c)
 *     TerminateProcess @ 0x180079270 (TerminateProcess.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180083EE0 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x180085DA8 (IsBasepReportFaultPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     WerpGetDebugger @ 0x1800DD75C (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 *     BasepIsDebugPortPresent @ 0x1800E8A8C (BasepIsDebugPortPresent.c)
 *     BasepIsKernelDebuggerPresent @ 0x1800E8ACC (BasepIsKernelDebuggerPresent.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  __int64 v2; // rbx
  PEXCEPTION_RECORD ExceptionRecord; // rax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rdi
  int v7; // eax
  LONG v8; // ecx
  ULONG v9; // r13d
  int v10; // esi
  int inited; // eax
  HMODULE v12; // rdi
  USHORT i; // cx
  USHORT v14; // dx
  int v15; // eax
  ULONG LastErrorValue; // eax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  PEXCEPTION_RECORD v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  NTSTATUS v22; // eax
  ULONG v23; // ecx
  char v24; // al
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v28; // cl
  ULONG Response; // [rsp+34h] [rbp-D4h] BYREF
  int v30; // [rsp+38h] [rbp-D0h]
  LONG v31; // [rsp+3Ch] [rbp-CCh]
  HMODULE v32; // [rsp+40h] [rbp-C8h]
  _DWORD *v33; // [rsp+48h] [rbp-C0h]
  ULONG LoadFlags; // [rsp+50h] [rbp-B8h] BYREF
  int v35; // [rsp+54h] [rbp-B4h]
  _QWORD ProcessInformation[2]; // [rsp+58h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  _BYTE JobInformation[16]; // [rsp+80h] [rbp-88h] BYREF
  int v40; // [rsp+90h] [rbp-78h]
  unsigned __int64 Parameters[4]; // [rsp+C0h] [rbp-48h] BYREF

  ProcessInformation[1] = ExceptionInfo;
  Response = 6;
  v2 = 0LL;
  v33 = 0LL;
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v31 = 1;
  if ( ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  if ( IsBasepReportFaultPresent() && (unsigned int)CheckForReadOnlyResourceFilter(ExceptionInfo) == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v5 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v6 = v5) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v5, (__int64)BasepFilterInfo + 568)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v7 = *((_DWORD *)BasepFilterInfo + 4), v7 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v7 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    v8 = v6(ExceptionInfo);
    if ( ((v8 + 1) & 0xFFFFFFFD) == 0 )
      return v8;
    if ( !v8 && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
  }
  if ( RtlKnownExceptionFilter(ExceptionInfo) == -1 )
    return -1;
  ProcessInformation[0] = 1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, ProcessInformation, 8u);
  if ( BasepIsSecureProcess )
    return 0;
  if ( (GetErrorMode() & 2) != 0 )
    return 1;
  if ( (RtlGetThreadErrorMode() & 0x20) != 0 )
    return 1;
  v9 = 2;
  if ( NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v40 & 0x400) != 0 )
  {
    return 1;
  }
  if ( IsBasepReportFaultPresent() )
  {
    v10 = 4;
    v30 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll");
    v35 = inited;
    if ( inited >= 0 )
    {
      for ( i = DestinationString.Length; ; i -= 2 )
      {
        if ( !i )
        {
          BaseSetLastNTError(-1073741811);
          v12 = 0LL;
          goto LABEL_42;
        }
        v14 = i;
        if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
          break;
        DestinationString.Length = v14 - 2;
      }
      BaseAddress = 0LL;
      LoadFlags = 0;
      v15 = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
      v35 = v15;
      if ( v15 >= 0 )
      {
        v12 = (HMODULE)BaseAddress;
      }
      else
      {
        BaseSetLastNTError(v15);
        v12 = 0LL;
      }
    }
    else
    {
      BaseSetLastNTError(inited);
      v12 = 0LL;
    }
LABEL_42:
    v32 = v12;
    LastErrorValue = 0;
    if ( !v12 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v10 = 4;
      v12 = 0LL;
    }
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v10 = BasepReportFault(ExceptionInfo, 1LL);
      v30 = 1;
    }
    if ( v12 )
      FreeLibrary(v12);
    if ( v10 == 3 || (unsigned int)(v10 - 9) <= 1 || !v30 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
    if ( v10 == 8 || v10 == 6 && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
    if ( v10 != 4 )
      goto LABEL_91;
  }
  v17 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = (__int64)v17;
  v33 = v17;
  if ( !v17 )
    return 0;
  *v17 &= ~1u;
  if ( IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v18, (char *)v2) < 0 || !*(_WORD *)(v2 + 4)) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) != 0 )
  {
    v23 = Response;
    goto LABEL_81;
  }
  v19 = ExceptionInfo->ExceptionRecord;
  Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
  Parameters[1] = (unsigned __int64)v19->ExceptionAddress;
  if ( v19->ExceptionCode != -1073741818 )
  {
    if ( v19->NumberParameters )
    {
      v20 = v19->ExceptionInformation[0];
      goto LABEL_69;
    }
LABEL_68:
    v20 = 0LL;
    goto LABEL_69;
  }
  if ( v19->NumberParameters < 3 )
    goto LABEL_68;
  v20 = v19->ExceptionInformation[2];
LABEL_69:
  Parameters[2] = v20;
  if ( v19->NumberParameters < 2 )
    v21 = 0LL;
  else
    v21 = v19->ExceptionInformation[1];
  Parameters[3] = v21;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
  {
    DbgPrint_0("\r\nUnhandled exception encountered\r\n");
    __debugbreak();
  }
  if ( (*(_BYTE *)v2 & 1) == 0 || BasepAlreadyHadHardError )
    v9 = 1;
  v22 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v9, &Response);
  v23 = Response;
  if ( (v22 & 0xC0000000) == 0xC0000000 )
    v23 = 6;
  Response = v23;
LABEL_81:
  if ( (*(_DWORD *)v2 & 1) == 0 || v23 != 3 && (*(_DWORD *)v2 & 2) == 0 )
  {
LABEL_91:
    v24 = BasepAlreadyHadHardError;
    goto LABEL_92;
  }
  v24 = BasepAlreadyHadHardError;
  if ( BasepAlreadyHadHardError )
  {
LABEL_93:
    NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
    goto LABEL_94;
  }
  if ( !byte_180232024 )
  {
    v25 = -2147467259;
    if ( IsBasepReportFaultPresent() )
      v25 = WerpLaunchAeDebug(
              v27,
              v26,
              (__int64)ExceptionInfo->ExceptionRecord,
              &ExceptionInfo->ContextRecord->P1Home,
              v2);
    v28 = BasepAlreadyHadHardError;
    if ( v25 < 0 )
      v28 = 1;
    BasepAlreadyHadHardError = v28;
    v31 = 0;
    goto LABEL_94;
  }
LABEL_92:
  if ( v24 )
    goto LABEL_93;
LABEL_94:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)v2, 0LL, 0x8000u);
  return v31;
}
