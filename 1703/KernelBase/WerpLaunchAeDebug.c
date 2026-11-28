/*
 * XREFs of WerpLaunchAeDebug @ 0x1800D49A8
 * Callers:
 *     UnhandledExceptionFilter @ 0x1800067C0 (UnhandledExceptionFilter.c)
 * Callees:
 *     VirtualAllocExNuma @ 0x18000FF30 (VirtualAllocExNuma.c)
 *     DuplicateHandle @ 0x180017320 (DuplicateHandle.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     CreateProcessW @ 0x180046510 (CreateProcessW.c)
 *     VirtualFreeEx @ 0x1800573D0 (VirtualFreeEx.c)
 *     CreateEventW @ 0x1800598E0 (CreateEventW.c)
 *     GetProcessId @ 0x1800662C0 (GetProcessId.c)
 *     UpdateProcThreadAttribute @ 0x180068670 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x18006B450 (InitializeProcThreadAttributeList.c)
 *     WriteProcessMemory @ 0x180075310 (WriteProcessMemory.c)
 *     GetThreadId @ 0x1800753E0 (GetThreadId.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800801DC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800D3BA0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall WerpLaunchAeDebug(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  struct _PROC_THREAD_ATTRIBUTE_LIST *v7; // r14
  void *v8; // rsi
  wchar_t *v9; // r13
  _DWORD *v10; // r15
  signed int LastError; // eax
  unsigned int v12; // ebx
  BOOL v13; // eax
  HANDLE v14; // r12
  DWORD ThreadId; // eax
  _BYTE *v16; // rsi
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  char *v25; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  const unsigned __int16 *v38; // rbx
  const unsigned __int16 *v39; // rdi
  int v40; // eax
  __int64 v41; // r9
  const CHAR *v42; // r8
  _DWORD *v43; // r15
  int v44; // ebx
  unsigned int v45; // edx
  NTSTATUS InformationProcess; // eax
  DWORD v47; // eax
  DWORD v48; // eax
  DWORD v49; // eax
  unsigned int v50; // eax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v51; // rax
  DWORD v52; // eax
  DWORD v53; // eax
  DWORD v54; // eax
  NTSTATUS v55; // eax
  DWORD flProtect[2]; // [rsp+20h] [rbp-E0h]
  _BYTE ProcessInformation[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD nndPreferred; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE CurrentTransaction; // [rsp+68h] [rbp-98h]
  DWORD ProcessId; // [rsp+70h] [rbp-90h]
  ULONG_PTR Size; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T NumberOfBytesWritten; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h]
  struct _PROCESS_INFORMATION hObject; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Object[2]; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+B8h] [rbp-48h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-30h] BYREF
  struct _PROC_THREAD_ATTRIBUTE_LIST *v70; // [rsp+138h] [rbp+38h]
  _WORD SystemInformation[8]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD Buffer[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+168h] [rbp+68h]
  __int64 v75; // [rsp+170h] [rbp+70h]
  __int128 v76; // [rsp+178h] [rbp+78h]
  __int128 v77; // [rsp+188h] [rbp+88h]
  __int128 v78; // [rsp+198h] [rbp+98h]
  __int128 v79; // [rsp+1A8h] [rbp+A8h]
  __int128 v80; // [rsp+1B8h] [rbp+B8h]
  __int128 v81; // [rsp+1C8h] [rbp+C8h]
  __int128 v82; // [rsp+1D8h] [rbp+D8h]
  __int128 v83; // [rsp+1E8h] [rbp+E8h]
  __int128 v84; // [rsp+1F8h] [rbp+F8h]
  __int64 v85; // [rsp+208h] [rbp+108h]
  char v86; // [rsp+210h] [rbp+110h] BYREF

  v65 = a5;
  TargetHandle = 0LL;
  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
  nndPreferred = -1;
  memset(&hObject, 0, sizeof(hObject));
  v7 = 0LL;
  v8 = 0LL;
  Size = 0LL;
  v9 = 0LL;
  CurrentTransaction = 0LL;
  v10 = 0LL;
  ProcessId = GetProcessId((HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( !ProcessId )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_67;
  }
  LOBYTE(v8) = ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess);
  v9 = (wchar_t *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x4D0uLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( !v9 )
  {
    v12 = -2147024882;
    v8 = 0LL;
    goto LABEL_67;
  }
  EventAttributes.bInheritHandle = 1;
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = 0LL;
  v13 = DuplicateHandle(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          (HANDLE)0xFFFFFFFFFFFFFFFELL,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &TargetHandle,
          0,
          1,
          2u);
  TargetHandle = (HANDLE)(-(__int64)v13 & (unsigned __int64)TargetHandle);
  v14 = CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( !v14 || !a3 || NtQuerySystemInformation(SystemProcessorInformation, SystemInformation, 0xCu, 0LL) < 0 )
    goto LABEL_17;
  ThreadId = GetThreadId((HANDLE)0xFFFFFFFFFFFFFFFELL);
  Buffer[3] = 0;
  Buffer[2] = ThreadId;
  Buffer[1] = SystemInformation[0];
  v73 = *(_QWORD *)(a3 + 16);
  Buffer[0] = 40;
  if ( (_DWORD)v8 )
  {
    v74 = a3;
    v10 = Buffer;
    v75 = (__int64)a4;
LABEL_17:
    v16 = 0LL;
    goto LABEL_18;
  }
  v16 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x590uLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( v16 )
  {
    v17 = *(_OWORD *)(a3 + 16);
    v76 = *(_OWORD *)a3;
    v18 = *(_QWORD *)(a3 + 144);
    v19 = *(_OWORD *)(a3 + 32);
    v77 = v17;
    v20 = *(_OWORD *)(a3 + 48);
    v78 = v19;
    v21 = *(_OWORD *)(a3 + 64);
    v79 = v20;
    v22 = *(_OWORD *)(a3 + 80);
    v80 = v21;
    v23 = *(_OWORD *)(a3 + 96);
    v81 = v22;
    v24 = *(_OWORD *)(a3 + 128);
    v82 = v23;
    v83 = *(_OWORD *)(a3 + 112);
    v84 = v24;
    v85 = v18;
    v25 = &v86;
    v26 = 9LL;
    do
    {
      v27 = a4[1];
      *(_OWORD *)v25 = *a4;
      v28 = a4[2];
      *((_OWORD *)v25 + 1) = v27;
      v29 = a4[3];
      *((_OWORD *)v25 + 2) = v28;
      v30 = a4[4];
      *((_OWORD *)v25 + 3) = v29;
      v31 = a4[5];
      *((_OWORD *)v25 + 4) = v30;
      v32 = a4[6];
      *((_OWORD *)v25 + 5) = v31;
      v33 = a4[7];
      a4 += 8;
      *((_OWORD *)v25 + 6) = v32;
      v25 += 128;
      *((_OWORD *)v25 - 1) = v33;
      --v26;
    }
    while ( v26 );
    v34 = a4[1];
    *(_OWORD *)v25 = *a4;
    v35 = a4[2];
    *((_OWORD *)v25 + 1) = v34;
    v36 = a4[3];
    *((_OWORD *)v25 + 2) = v35;
    v37 = a4[4];
    *((_OWORD *)v25 + 3) = v36;
    *((_OWORD *)v25 + 4) = v37;
    NumberOfBytesWritten = v16 - (_BYTE *)Buffer;
    v74 = (__int64)(v16 + 40);
    v75 = (__int64)(v16 + 192);
    if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, Buffer, 0x590uLL, &NumberOfBytesWritten) )
    {
      if ( NumberOfBytesWritten == 1424 )
        v10 = v16;
    }
  }
LABEL_18:
  v38 = (const unsigned __int16 *)(v65 + 4);
  if ( *(_WORD *)(v65 + 4) == 34 || RtlDetermineDosPathNameType_U((PCWSTR)(v65 + 4)) != RtlPathTypeRelative )
  {
    v39 = v38;
LABEL_25:
    v40 = StringCchPrintfW(v9, 323LL, v39, ProcessId, v14, v10);
    v12 = v40;
    if ( v40 < 0 )
    {
      v41 = 4695LL;
      v42 = "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printng the debugger commandline with 0x%x\n";
      goto LABEL_22;
    }
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    v43 = (_DWORD *)v65;
    StartupInfo.lpDesktop = (LPWSTR)&pszBase;
    StartupInfo.cb = 112;
    v44 = (*(_DWORD *)v65 & 4) != 0 ? 0x40000 : 0;
    if ( (*(_DWORD *)v65 & 4) == 0 )
    {
LABEL_41:
      DbgPrintEx(
        0x96u,
        2u,
        "WER/CrashAPI:%u: TRACE Mapped protection level %02X -> %08X\n",
        4762,
        (*v43 >> 3) & 0xF,
        nndPreferred);
      v48 = v44;
      if ( (*(_BYTE *)v43 & 4) != 0 && nndPreferred != -1 )
      {
        if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
        {
          v49 = GetLastError();
          v50 = ERROR_HR_FROM_WIN32(v49);
          v41 = 4777LL;
LABEL_46:
          v42 = "WER/CrashAPI:%u: ERROR InitializeProcThreadAttributeList failed: 0x%x\n";
LABEL_47:
          flProtect[0] = v50;
          v12 = v50;
          goto LABEL_23;
        }
        v51 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)VirtualAllocExNuma(
                                                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                      0LL,
                                                      Size,
                                                      0x1000u,
                                                      4u,
                                                      0xFFFFFFFF);
        v7 = v51;
        if ( !v51 )
        {
          v12 = -2147024882;
          v42 = "WER/CrashAPI:%u: ERROR Failed to allocate attribute list: 0x%x\n";
          flProtect[0] = -2147024882;
          v41 = 4790LL;
          goto LABEL_23;
        }
        if ( !InitializeProcThreadAttributeList(v51, 1u, 0, &Size) )
        {
          v52 = GetLastError();
          v50 = ERROR_HR_FROM_WIN32(v52);
          v41 = 4802LL;
          goto LABEL_46;
        }
        if ( !UpdateProcThreadAttribute(v7, 0, 0x2000BuLL, &nndPreferred, 4uLL, 0LL, 0LL) )
        {
          v53 = GetLastError();
          v50 = ERROR_HR_FROM_WIN32(v53);
          v41 = 4818LL;
          v42 = "WER/CrashAPI:%u: ERROR UpdateProcThreadAttribute failed: 0x%x\n";
          goto LABEL_47;
        }
        v70 = v7;
        v48 = v44 | 0x80000;
      }
      if ( CreateProcessW(0LL, v9, 0LL, 0LL, 1, v48, 0LL, 0LL, &StartupInfo, &hObject) )
      {
        v12 = 0;
        if ( v14 )
        {
          Object[0] = v14;
          Object[1] = hObject.hProcess;
          do
          {
            v55 = NtWaitForMultipleObjects(2u, Object, WaitAny, 1u, 0LL);
            if ( !v55 )
            {
              v12 = 0;
              goto LABEL_62;
            }
          }
          while ( v55 != 1 );
          v12 = -2147023829;
        }
        goto LABEL_62;
      }
      v54 = GetLastError();
      v50 = ERROR_HR_FROM_WIN32(v54);
      v41 = 4843LL;
      v42 = "WER/CrashAPI:%u: ERROR Debugger spawn failed: 0x%x\n";
      goto LABEL_47;
    }
    v45 = (*(_DWORD *)v65 >> 3) & 0xF;
    if ( v45 > 3 )
    {
      if ( v45 <= 4 )
        goto LABEL_39;
      if ( v45 > 7 )
      {
        if ( v45 == 14 )
        {
          nndPreferred = -1;
          ProcessInformation[0] = 0;
          InformationProcess = NtQueryInformationProcess(
                                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                 ProcessProtectionInformation,
                                 ProcessInformation,
                                 1u,
                                 0LL);
          if ( InformationProcess >= 0 )
          {
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI:%u: TRACE Faulting process protection/signer: %02x/%02x\n",
              4748,
              ProcessInformation[0] & 7,
              ProcessInformation[0] >> 4);
            if ( (ProcessInformation[0] & 7u) >= 3 || (ProcessInformation[0] & 0xF0u) >= 0x90 )
              v47 = -1;
            else
              v47 = dword_1801EEE70[9 * (ProcessInformation[0] & 7) + ((unsigned __int64)ProcessInformation[0] >> 4)];
            nndPreferred = v47;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              1u,
              "WER/CrashAPI:%u: WARNING NtQueryInformationProcess/ProcessProtectionInformation failed: NTSTATUS %08X\n",
              4743,
              InformationProcess);
          }
          goto LABEL_41;
        }
LABEL_39:
        nndPreferred = -1;
        goto LABEL_41;
      }
    }
    nndPreferred = (*(_DWORD *)v65 >> 3) & 0xF;
    goto LABEL_41;
  }
  v39 = v9 + 323;
  v40 = StringCchPrintfW(v9 + 323, 293LL, L"%s\\system32\\%s", 2147352624LL, v38);
  v12 = v40;
  if ( v40 >= 0 )
    goto LABEL_25;
  v41 = 4674LL;
  v42 = "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printing the debugger path with 0x%x\n";
LABEL_22:
  flProtect[0] = v40;
LABEL_23:
  DbgPrintEx(0x96u, 0, v42, v41, *(_QWORD *)flProtect);
LABEL_62:
  if ( v16 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, 0LL, 0x8000u);
  if ( v14 )
    CloseHandle(v14);
  v8 = CurrentTransaction;
LABEL_67:
  if ( TargetHandle )
  {
    CloseHandle(TargetHandle);
    TargetHandle = 0LL;
  }
  if ( hObject.hProcess )
    CloseHandle(hObject.hProcess);
  if ( hObject.hThread )
    CloseHandle(hObject.hThread);
  if ( v7 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v7, 0LL, 0x8000u);
  if ( v8 )
  {
    RtlSetCurrentTransaction(v8);
    CloseHandle(v8);
  }
  if ( v9 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0LL, 0x8000u);
  return v12;
}
