/*
 * XREFs of CreateRemoteThreadEx @ 0x18005C7D0
 * Callers:
 *     CreateRemoteThread @ 0x1800C6780 (CreateRemoteThread.c)
 *     CreateThread @ 0x1800C67D0 (CreateThread.c)
 * Callees:
 *     BasepConvertWin32AttributeList @ 0x180022978 (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800274A0 (GetModuleHandleA.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 *     GetProcAddressForCaller @ 0x18005AB10 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18007A080 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
  char v10; // r14
  NTSTATUS InformationActivationContext; // eax
  int v12; // ebx
  ULONG v13; // edx
  SIZE_T MaximumStackSize; // rcx
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  HMODULE ModuleHandleA; // rax
  NTSTATUS v19; // ecx
  NTSTATUS InformationProcess; // ebx
  char v21; // [rsp+70h] [rbp-478h]
  char v22; // [rsp+71h] [rbp-477h]
  NTSTATUS v23; // [rsp+74h] [rbp-474h]
  HANDLE ThreadHandle; // [rsp+78h] [rbp-470h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-468h] BYREF
  __int64 v26; // [rsp+88h] [rbp-460h] BYREF
  PVOID Context[2]; // [rsp+90h] [rbp-458h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+A0h] [rbp-448h] BYREF
  int v29; // [rsp+A8h] [rbp-440h] BYREF
  PTEB Teb; // [rsp+B0h] [rbp-438h] BYREF
  ULONG SuspendCount; // [rsp+B8h] [rbp-430h] BYREF
  SIZE_T v32; // [rsp+C0h] [rbp-428h]
  PVOID Argument; // [rsp+C8h] [rbp-420h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+D0h] [rbp-418h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-410h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-408h] BYREF
  unsigned __int64 Cookie; // [rsp+F0h] [rbp-3F8h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+F8h] [rbp-3F0h] BYREF
  HANDLE v39; // [rsp+118h] [rbp-3D0h]
  _BYTE v40[32]; // [rsp+130h] [rbp-3B8h] BYREF
  int v41; // [rsp+150h] [rbp-398h]
  _BYTE v42[48]; // [rsp+170h] [rbp-378h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1A0h] [rbp-348h] BYREF
  __int64 v44; // [rsp+1C8h] [rbp-320h]
  __int64 v45; // [rsp+1D0h] [rbp-318h]
  PTEB *p_Teb; // [rsp+1D8h] [rbp-310h]
  __int64 v47; // [rsp+1E0h] [rbp-308h]
  PVOID *retaddr; // [rsp+4E8h] [rbp+0h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v32 = dwStackSize;
  Argument = lpParameter;
  v22 = 0;
  *(_OWORD *)Context = 0LL;
  Stack = 0LL;
  v36 = 0LL;
  v21 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v19 = -1073741811;
    goto LABEL_51;
  }
  v9 = BaseFormatObjectAttributes((__int64)v42, (__int64)lpThreadAttributes, 0LL, (__int64 *)&ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_48;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v36;
  v44 = 65540LL;
  v45 = 8LL;
  v47 = 0LL;
  p_Teb = &Teb;
  LODWORD(v26) = 2;
  if ( lpAttributeList )
  {
    v9 = BasepConvertWin32AttributeList(
           (int *)lpAttributeList,
           1,
           &v29,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (unsigned int *)&v26);
    if ( v9 < 0 )
    {
LABEL_48:
      v19 = v9;
LABEL_51:
      BaseSetLastNTError(v19);
      return 0LL;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v26 + 8;
  Handle = 0LL;
  v10 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    v23 = InformationProcess;
    if ( InformationProcess == -1073741790 )
    {
      InformationProcess = NtDuplicateObject(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             hProcess,
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             &Handle,
                             0x402u,
                             0,
                             0);
      v23 = InformationProcess;
      if ( InformationProcess < 0 )
      {
        Handle = 0LL;
      }
      else
      {
        hProcess = Handle;
        InformationProcess = NtQueryInformationProcess(Handle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
        v23 = InformationProcess;
      }
    }
    if ( InformationProcess < 0 )
      goto LABEL_63;
    if ( v39 == NtCurrentTeb()->ClientId.UniqueProcess )
    {
      v10 = 1;
      InformationProcess = v23;
    }
    else
    {
      v10 = 0;
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v40, 0x40u, 0LL);
      if ( InformationProcess >= 0 && (unsigned int)(v41 - 2) > 1 )
        InformationProcess = -1073741823;
    }
    if ( InformationProcess < 0 )
    {
LABEL_63:
      if ( Handle )
        NtClose(Handle);
      v19 = InformationProcess;
      goto LABEL_51;
    }
  }
  if ( v10 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, Context, 0x10uLL, 0LL);
    v12 = InformationActivationContext;
    if ( InformationActivationContext < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)InformationActivationContext);
      goto LABEL_41;
    }
    if ( !byte_1801F1E64 && !NtCurrentTeb()->SubProcessTag && (!Context[0] || ((__int64)Context[1] & 1) != 0) )
    {
      v21 = 0;
      goto LABEL_11;
    }
    v21 = 1;
  }
  if ( v21 )
    goto LABEL_23;
LABEL_11:
  v13 = 0;
  if ( (dwCreationFlags & 4) != 0 )
LABEL_23:
    v13 = 1;
  v29 = v13;
  MaximumStackSize = v32;
  if ( (dwCreationFlags & 0x10000) == 0 )
    MaximumStackSize = 0LL;
  v12 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          ObjectAttributes,
          hProcess,
          StartRoutine,
          Argument,
          v13,
          0LL,
          v32 & -(__int64)((dwCreationFlags & 0x10000) == 0),
          MaximumStackSize,
          &AttributeList);
  if ( v12 < 0 )
    goto LABEL_41;
  if ( !v21 )
    goto LABEL_16;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context[0] && ((__int64)Context[1] & 1) == 0 )
  {
    v15 = RtlAllocateActivationContextStack(&Stack);
    v12 = v15;
    if ( v15 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v15);
      goto LABEL_41;
    }
    Teb->ActivationContextStackPointer = Stack;
    v16 = RtlActivateActivationContextEx(1u, Teb, Context[0], &Cookie);
    v12 = v16;
    if ( v16 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v16);
      goto LABEL_41;
    }
    v22 = 1;
  }
  if ( !byte_1801F1E64
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        !GetProcAddressForCaller((__int64)ModuleHandleA, "CsrCreateRemoteThread", retaddr))
    || (v12 = _guard_dispatch_icall_fptr(), v12 >= 0) )
  {
LABEL_16:
    if ( lpThreadId )
      *lpThreadId = DWORD2(v36);
    if ( v21 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_41:
  if ( Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( Handle )
    NtClose(Handle);
  if ( v12 < 0 )
  {
    if ( v22 && Context[0] )
      RtlReleaseActivationContext(Context[0]);
    if ( Stack )
      RtlFreeActivationContextStack(Stack);
    if ( ThreadHandle )
    {
      NtTerminateThread(ThreadHandle, v12);
      NtClose(ThreadHandle);
    }
    BaseSetLastNTError(v12);
    return 0LL;
  }
  return ThreadHandle;
}
