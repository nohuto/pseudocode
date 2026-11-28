/*
 * XREFs of CreateRemoteThreadEx @ 0x180046A60
 * Callers:
 *     CreateThread @ 0x180047730 (CreateThread.c)
 *     CreateRemoteThread @ 0x1800DC350 (CreateRemoteThread.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180021300 (GetProcAddressForCaller.c)
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     BasepConvertWin32AttributeList @ 0x18004657C (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x18005CEB0 (GetModuleHandleA.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180086780 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateRemoteThreadEx(
        HANDLE hProcess,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        LPDWORD lpThreadId)
{
  int v9; // eax
  DWORD v10; // r15d
  char v11; // si
  NTSTATUS v12; // eax
  int v13; // ebx
  ULONG v14; // edx
  SIZE_T StackSize; // rax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  HMODULE ModuleHandleA; // rax
  NTSTATUS v20; // ecx
  NTSTATUS InformationProcess; // ebx
  char v22; // [rsp+80h] [rbp-4B8h]
  char v23; // [rsp+81h] [rbp-4B7h]
  HANDLE ThreadHandle; // [rsp+88h] [rbp-4B0h] BYREF
  PVOID Context; // [rsp+90h] [rbp-4A8h] BYREF
  __int64 v26; // [rsp+98h] [rbp-4A0h]
  __int64 v27; // [rsp+A0h] [rbp-498h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-490h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+B0h] [rbp-488h] BYREF
  int v30; // [rsp+B8h] [rbp-480h] BYREF
  PTEB Teb; // [rsp+C0h] [rbp-478h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-470h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-468h]
  ULONG SuspendCount; // [rsp+D8h] [rbp-460h] BYREF
  SIZE_T v35; // [rsp+E0h] [rbp-458h]
  PVOID Argument; // [rsp+E8h] [rbp-450h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+F0h] [rbp-448h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-440h] BYREF
  unsigned __int64 Cookie; // [rsp+100h] [rbp-438h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+108h] [rbp-430h] BYREF
  HANDLE v41; // [rsp+128h] [rbp-410h]
  _BYTE v42[32]; // [rsp+140h] [rbp-3F8h] BYREF
  int v43; // [rsp+160h] [rbp-3D8h]
  __int64 v44; // [rsp+180h] [rbp-3B8h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1B0h] [rbp-388h] BYREF
  __int64 v46; // [rsp+1D8h] [rbp-360h]
  __int64 v47; // [rsp+1E0h] [rbp-358h]
  PTEB *p_Teb; // [rsp+1E8h] [rbp-350h]
  __int64 v49; // [rsp+1F0h] [rbp-348h]
  PVOID *retaddr; // [rsp+538h] [rbp+0h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v35 = dwStackSize;
  Argument = lpParameter;
  v23 = 0;
  Context = 0LL;
  v26 = 0LL;
  Stack = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v22 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v20 = -1073741811;
    goto LABEL_50;
  }
  v9 = BaseFormatObjectAttributes((__int64)&v44, (__int64)lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_47;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v32;
  v46 = 65540LL;
  v47 = 8LL;
  v49 = 0LL;
  p_Teb = &Teb;
  LODWORD(v27) = 2;
  if ( lpAttributeList )
  {
    v9 = BasepConvertWin32AttributeList(
           (int *)lpAttributeList,
           1,
           &v30,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (unsigned int *)&v27);
    if ( v9 < 0 )
    {
LABEL_47:
      v20 = v9;
LABEL_50:
      BaseSetLastNTError(v20);
      return 0LL;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v27 + 8;
  v10 = dwCreationFlags & 0x10000;
  Handle = 0LL;
  v11 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &Handle, 0x402u, 0, 0) >= 0 )
      hProcess = Handle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 )
    {
      if ( v41 == NtCurrentTeb()->ClientId.UniqueProcess )
      {
        v11 = 1;
      }
      else
      {
        v11 = 0;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v42, 0x40u, 0LL);
        if ( InformationProcess >= 0 && (unsigned int)(v43 - 2) > 1 )
          InformationProcess = -1073741823;
      }
    }
    if ( InformationProcess < 0 )
    {
      if ( Handle )
        NtClose(Handle);
      v20 = InformationProcess;
      goto LABEL_50;
    }
  }
  if ( v11 )
  {
    v12 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &Context, 0x10uLL, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v12);
      goto LABEL_40;
    }
    if ( !byte_180218EA4 && !NtCurrentTeb()->SubProcessTag && (!Context || (v26 & 1) != 0) )
    {
      v22 = 0;
      goto LABEL_11;
    }
    v22 = 1;
  }
  if ( v22 )
    goto LABEL_24;
LABEL_11:
  v14 = 0;
  if ( (dwCreationFlags & 4) != 0 )
LABEL_24:
    v14 = 1;
  v30 = v14;
  StackSize = v35;
  if ( v10 )
    StackSize = 0LL;
  v13 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          ObjectAttributes,
          hProcess,
          StartRoutine,
          Argument,
          v14,
          0LL,
          StackSize,
          v35 & -(__int64)(v10 != 0),
          &AttributeList);
  if ( v13 < 0 )
    goto LABEL_40;
  if ( !v22 )
    goto LABEL_16;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context && (v26 & 1) == 0 )
  {
    v16 = RtlAllocateActivationContextStack(&Stack);
    v13 = v16;
    if ( v16 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v16);
      goto LABEL_40;
    }
    Teb->ActivationContextStackPointer = Stack;
    v17 = RtlActivateActivationContextEx(1u, Teb, Context, &Cookie);
    v13 = v17;
    if ( v17 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v17);
      goto LABEL_40;
    }
    v23 = 1;
  }
  if ( !byte_180218EA4
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        !GetProcAddressForCaller(ModuleHandleA, "CsrCreateRemoteThread", retaddr))
    || (v13 = _guard_dispatch_icall_fptr(), v13 >= 0) )
  {
LABEL_16:
    if ( lpThreadId )
      *lpThreadId = v33;
    if ( v22 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_40:
  if ( Context )
    RtlReleaseActivationContext(Context);
  if ( Handle )
    NtClose(Handle);
  if ( v13 < 0 )
  {
    if ( v23 && Context )
      RtlReleaseActivationContext(Context);
    if ( Stack )
      RtlFreeActivationContextStack(Stack);
    if ( ThreadHandle )
    {
      NtTerminateThread(ThreadHandle, v13);
      NtClose(ThreadHandle);
    }
    BaseSetLastNTError(v13);
    return 0LL;
  }
  return ThreadHandle;
}
