/*
 * XREFs of UnhandledExceptionFilter @ 0x1800C7CB0
 * Callers:
 *     BaseFiberStart @ 0x180070120 (BaseFiberStart.c)
 * Callees:
 *     GetErrorMode @ 0x18000C3A0 (GetErrorMode.c)
 *     VirtualAlloc @ 0x180053890 (VirtualAlloc.c)
 *     VirtualFree @ 0x180053C60 (VirtualFree.c)
 *     BasepFillUEFInfo @ 0x18005727C (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x18006E200 (TerminateProcess.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180079E68 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x18007C644 (IsBasepReportFaultPresent.c)
 *     BasepIsDebugPortPresent @ 0x1800C7AD4 (BasepIsDebugPortPresent.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  _WORD *v2; // rdi
  LONG result; // eax
  LONG v4; // r13d
  int v5; // eax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v7)(struct _EXCEPTION_POINTERS *); // r12
  int v8; // eax
  int v9; // r12d
  _DWORD *v10; // rax
  PEXCEPTION_RECORD ExceptionRecord; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  ULONG v14; // eax
  NTSTATUS v15; // eax
  ULONG v16; // ecx
  int v17; // r12d
  char v18; // cl
  __int16 SystemInformation; // [rsp+30h] [rbp-C8h] BYREF
  ULONG Response[3]; // [rsp+34h] [rbp-C4h] BYREF
  _QWORD ProcessInformation[4]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE JobInformation[16]; // [rsp+60h] [rbp-98h] BYREF
  int v23; // [rsp+70h] [rbp-88h]
  unsigned __int64 Parameters[4]; // [rsp+A0h] [rbp-58h] BYREF

  ProcessInformation[2] = ExceptionInfo;
  Response[0] = 6;
  v2 = 0LL;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v4 = 1;
  if ( ExceptionInfo->ExceptionRecord->ExceptionCode == -1073740791 )
  {
    if ( (SystemInformation = 0,
          NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL) >= 0)
      && (_BYTE)SystemInformation
      && !HIBYTE(SystemInformation)
      || (unsigned int)BasepIsDebugPortPresent() )
    {
      DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
      __debugbreak();
    }
  }
  if ( IsBasepReportFaultPresent() )
    v5 = CheckForReadOnlyResourceFilter(ExceptionInfo);
  else
    v5 = 0;
  if ( v5 == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v6 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v7 = v6) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v6, (__int64)BasepFilterInfo + 568)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v8 = *((_DWORD *)BasepFilterInfo + 4), v8 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v8 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    _guard_check_icall_fptr();
    result = v7(ExceptionInfo);
    if ( ((result + 1) & 0xFFFFFFFD) == 0 )
      return result;
    if ( !result && (unsigned int)BasepIsDebugPortPresent() )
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
  if ( (GetErrorMode() & 2) != 0
    || (RtlGetThreadErrorMode() & 0x20) != 0
    || NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v23 & 0x400) != 0 )
  {
    return 1;
  }
  if ( IsBasepReportFaultPresent() )
    v9 = BasepReportFault(ExceptionInfo, 1LL);
  else
    v9 = 4;
  if ( v9 == 8 || v9 == 6 && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( v9 != 4 )
    goto LABEL_74;
  v10 = VirtualAlloc(0LL, 0x250uLL, 0x1000u, 4u);
  v2 = v10;
  ProcessInformation[1] = v10;
  if ( !v10 )
    return 0;
  *v10 &= ~1u;
  if ( IsBasepReportFaultPresent() && ((int)WerpGetDebugger(-1LL, v2) < 0 || !v2[2]) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) == 0 )
  {
    ExceptionRecord = ExceptionInfo->ExceptionRecord;
    Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
    Parameters[1] = (unsigned __int64)ExceptionRecord->ExceptionAddress;
    if ( ExceptionRecord->ExceptionCode == -1073741818 )
    {
      if ( ExceptionRecord->NumberParameters >= 3 )
      {
        v12 = ExceptionRecord->ExceptionInformation[2];
LABEL_53:
        Parameters[2] = v12;
        if ( ExceptionRecord->NumberParameters < 2 )
          v13 = 0LL;
        else
          v13 = ExceptionRecord->ExceptionInformation[1];
        Parameters[3] = v13;
        if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
        {
          DbgPrint_0("\r\nUnhandled exception encountered\r\n");
          __debugbreak();
        }
        if ( (*(_BYTE *)v2 & 1) == 0 || (v14 = 2, BasepAlreadyHadHardError) )
          v14 = 1;
        v15 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v14, Response);
        v16 = Response[0];
        if ( (v15 & 0xC0000000) == 0xC0000000 )
          v16 = 6;
        Response[0] = v16;
        goto LABEL_64;
      }
    }
    else if ( ExceptionRecord->NumberParameters )
    {
      v12 = ExceptionRecord->ExceptionInformation[0];
      goto LABEL_53;
    }
    v12 = 0LL;
    goto LABEL_53;
  }
LABEL_64:
  if ( (*(_BYTE *)v2 & 1) != 0 && (Response[0] == 3 || (*(_BYTE *)v2 & 2) != 0) )
  {
    if ( BasepAlreadyHadHardError )
    {
LABEL_75:
      NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
      goto LABEL_76;
    }
    if ( !byte_1801C0DA4 )
    {
      v17 = -2147467259;
      if ( IsBasepReportFaultPresent() )
        v17 = WerpLaunchAeDebug(-1LL, -2LL, ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, v2);
      v18 = BasepAlreadyHadHardError;
      if ( v17 < 0 )
        v18 = 1;
      BasepAlreadyHadHardError = v18;
      v4 = 0;
      goto LABEL_76;
    }
  }
LABEL_74:
  if ( BasepAlreadyHadHardError )
    goto LABEL_75;
LABEL_76:
  if ( v2 )
    VirtualFree(v2, 0LL, 0x8000u);
  return v4;
}
