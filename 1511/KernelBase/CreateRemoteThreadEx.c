/*
 * XREFs of CreateRemoteThreadEx @ 0x180022810
 * Callers:
 *     CreateRemoteThread @ 0x1800C5380 (CreateRemoteThread.c)
 *     CreateThread @ 0x1800C53D0 (CreateThread.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x18001CB20 (BaseFormatObjectAttributes.c)
 *     GetModuleHandleA @ 0x18003C880 (GetModuleHandleA.c)
 *     BasepConvertWin32AttributeList @ 0x1800404D4 (BasepConvertWin32AttributeList.c)
 *     GetProcAddressForCaller @ 0x180052460 (GetProcAddressForCaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180079E68 (DbgPrint_0.c)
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
  int v10; // edx
  char v11; // r14
  NTSTATUS InformationActivationContext; // eax
  int v13; // ebx
  ULONG v14; // edx
  SIZE_T MaximumStackSize; // rcx
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  HMODULE ModuleHandleA; // rax
  __int64 ProcAddressForCaller; // rax
  __int64 (__fastcall *v20)(HANDLE, __int128 *); // rdi
  NTSTATUS v22; // ecx
  NTSTATUS InformationProcess; // ebx
  char v24; // [rsp+60h] [rbp-438h]
  char v25; // [rsp+70h] [rbp-428h]
  char v26; // [rsp+71h] [rbp-427h]
  NTSTATUS v27; // [rsp+74h] [rbp-424h]
  HANDLE ThreadHandle; // [rsp+78h] [rbp-420h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-418h] BYREF
  __int64 v30; // [rsp+88h] [rbp-410h] BYREF
  PVOID Context[2]; // [rsp+90h] [rbp-408h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+A0h] [rbp-3F8h] BYREF
  int v33; // [rsp+A8h] [rbp-3F0h] BYREF
  PTEB Teb; // [rsp+B0h] [rbp-3E8h] BYREF
  SIZE_T v35; // [rsp+B8h] [rbp-3E0h]
  ULONG SuspendCount; // [rsp+C0h] [rbp-3D8h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-3D0h] BYREF
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+D8h] [rbp-3C0h]
  PVOID Argument; // [rsp+E0h] [rbp-3B8h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-3B0h] BYREF
  unsigned __int64 Cookie; // [rsp+F0h] [rbp-3A8h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+F8h] [rbp-3A0h] BYREF
  HANDLE v43; // [rsp+118h] [rbp-380h]
  _BYTE v44[32]; // [rsp+130h] [rbp-368h] BYREF
  int v45; // [rsp+150h] [rbp-348h]
  _BYTE v46[48]; // [rsp+170h] [rbp-328h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1A0h] [rbp-2F8h] BYREF
  __int64 v48; // [rsp+1C8h] [rbp-2D0h]
  __int64 v49; // [rsp+1D0h] [rbp-2C8h]
  PTEB *p_Teb; // [rsp+1D8h] [rbp-2C0h]
  __int64 v51; // [rsp+1E0h] [rbp-2B8h]
  void *retaddr; // [rsp+498h] [rbp+0h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v35 = dwStackSize;
  Argument = lpParameter;
  v26 = 0;
  *(_OWORD *)Context = 0LL;
  Stack = 0LL;
  v37 = 0LL;
  v25 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v22 = -1073741811;
    goto LABEL_58;
  }
  v9 = BaseFormatObjectAttributes((__int64)v46, (__int64)lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_55;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v37;
  v48 = 65540LL;
  v49 = 8LL;
  v51 = 0LL;
  p_Teb = &Teb;
  LODWORD(v30) = 2;
  if ( lpAttributeList )
  {
    LOBYTE(v10) = 1;
    v9 = BasepConvertWin32AttributeList(
           (int)lpAttributeList,
           v10,
           (int)&v33,
           0,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (__int64)&v30,
           v24);
    if ( v9 < 0 )
    {
LABEL_55:
      v22 = v9;
LABEL_58:
      BaseSetLastNTError(v22);
      return 0LL;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v30 + 8;
  Handle = 0LL;
  v11 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    v27 = InformationProcess;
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
      v27 = InformationProcess;
      if ( InformationProcess < 0 )
      {
        Handle = 0LL;
      }
      else
      {
        hProcess = Handle;
        InformationProcess = NtQueryInformationProcess(Handle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
        v27 = InformationProcess;
      }
    }
    if ( InformationProcess < 0 )
      goto LABEL_70;
    if ( v43 == NtCurrentTeb()->ClientId.UniqueProcess )
    {
      v11 = 1;
      InformationProcess = v27;
    }
    else
    {
      v11 = 0;
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v44, 0x40u, 0LL);
      if ( InformationProcess >= 0 && (unsigned int)(v45 - 2) > 1 )
        InformationProcess = -1073741823;
    }
    if ( InformationProcess < 0 )
    {
LABEL_70:
      if ( Handle )
        NtClose(Handle);
      v22 = InformationProcess;
      goto LABEL_58;
    }
  }
  if ( v11 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, Context, 0x10uLL, 0LL);
    v13 = InformationActivationContext;
    if ( InformationActivationContext < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)InformationActivationContext);
      goto LABEL_41;
    }
    if ( !byte_1801C0DA4 && !NtCurrentTeb()->SubProcessTag && (!Context[0] || ((__int64)Context[1] & 1) != 0) )
    {
      v25 = 0;
      goto LABEL_11;
    }
    v25 = 1;
  }
  if ( v25 )
    goto LABEL_23;
LABEL_11:
  v14 = 0;
  if ( (dwCreationFlags & 4) != 0 )
LABEL_23:
    v14 = 1;
  v33 = v14;
  MaximumStackSize = v35;
  if ( (dwCreationFlags & 0x10000) == 0 )
    MaximumStackSize = 0LL;
  v13 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          ObjectAttributes,
          hProcess,
          StartRoutine,
          Argument,
          v14,
          0LL,
          v35 & -(__int64)((dwCreationFlags & 0x10000) == 0),
          MaximumStackSize,
          &AttributeList);
  if ( v13 < 0 )
    goto LABEL_41;
  if ( !v25 )
    goto LABEL_16;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context[0] && ((__int64)Context[1] & 1) == 0 )
  {
    v16 = RtlAllocateActivationContextStack(&Stack);
    v13 = v16;
    if ( v16 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v16);
      goto LABEL_41;
    }
    Teb->ActivationContextStackPointer = Stack;
    v17 = RtlActivateActivationContextEx(1u, Teb, Context[0], &Cookie);
    v13 = v17;
    if ( v17 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v17);
      goto LABEL_41;
    }
    v26 = 1;
  }
  if ( !byte_1801C0DA4
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        ProcAddressForCaller = GetProcAddressForCaller(ModuleHandleA, "CsrCreateRemoteThread", retaddr),
        (v20 = (__int64 (__fastcall *)(HANDLE, __int128 *))ProcAddressForCaller) == 0LL
     || (_guard_check_icall_fptr(), v13 = v20(ThreadHandle, &v37), v13 >= 0)) )
  {
LABEL_16:
    if ( lpThreadId )
      *lpThreadId = DWORD2(v37);
    if ( v25 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_41:
  if ( Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( Handle )
    NtClose(Handle);
  if ( v13 < 0 )
  {
    if ( v26 && Context[0] )
      RtlReleaseActivationContext(Context[0]);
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
