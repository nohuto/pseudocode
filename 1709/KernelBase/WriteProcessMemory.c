/*
 * XREFs of WriteProcessMemory @ 0x18007B4C0
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  char v5; // r13
  char *v7; // r14
  char *v8; // r12
  char *v9; // rdi
  int v11; // ebx
  int v13; // eax
  ULONG v14; // esi
  SIZE_T v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  ULONG v19; // esi
  __int64 v20; // rax
  __int64 v21; // rax
  char v22[4]; // [rsp+58h] [rbp-81h] BYREF
  ULONG OldAccessProtection; // [rsp+5Ch] [rbp-7Dh] BYREF
  PVOID v24; // [rsp+60h] [rbp-79h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+68h] [rbp-71h] BYREF
  HANDLE TargetHandle; // [rsp+70h] [rbp-69h] BYREF
  PVOID v27; // [rsp+78h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-59h]
  ULONG_PTR ViewSize; // [rsp+88h] [rbp-51h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+90h] [rbp-49h] BYREF
  void *VirtualMemoryInformation; // [rsp+98h] [rbp-41h] BYREF
  SIZE_T v32; // [rsp+B0h] [rbp-29h]
  int v33; // [rsp+BCh] [rbp-1Dh]
  int v34; // [rsp+C0h] [rbp-19h]
  _BYTE v35[16]; // [rsp+C8h] [rbp-11h] BYREF
  HANDLE SourceHandle; // [rsp+D8h] [rbp-1h]

  v5 = 0;
  OldAccessProtection = 0;
  v7 = 0LL;
  v24 = 0LL;
  v8 = 0LL;
  NumberOfBytesToProtect = 0LL;
  v9 = 0LL;
  Handle = 0LL;
  if ( RtlIsCurrentProcess(hProcess)
    || (int)RtlWow64GetSharedInfoProcess(hProcess, v22, v35) < 0
    || !v22[0]
    || (v35[4] & 2) == 0
    || !SourceHandle )
  {
    goto LABEL_4;
  }
  TargetHandle = 0LL;
  v27 = 0LL;
  ViewSize = 0LL;
  if ( NtDuplicateObject(hProcess, SourceHandle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0, 6u) >= 0
    && NtMapViewOfSection(
         TargetHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &v27,
         0LL,
         (unsigned int)Size,
         0LL,
         &ViewSize,
         ViewUnmap,
         0x100000u,
         4u) >= 0 )
  {
    v9 = (char *)v27;
    Handle = TargetHandle;
    goto LABEL_24;
  }
  if ( v27 )
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27);
  if ( TargetHandle )
  {
    NtClose(TargetHandle);
LABEL_24:
    if ( v9 )
    {
      v7 = v9;
      v8 = v9 + 8;
    }
  }
LABEL_4:
  v11 = NtQueryVirtualMemory(
          hProcess,
          lpBaseAddress,
          MemoryPrivilegedBasicInformation,
          &VirtualMemoryInformation,
          0x30uLL,
          0LL);
  if ( v11 < 0 )
    goto LABEL_11;
  if ( (v33 & 0xCC) != 0 )
    goto LABEL_6;
  if ( (v33 & 0x30) == 0 )
  {
LABEL_41:
    v11 = -1073741819;
LABEL_11:
    if ( v9 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
      NtClose(Handle);
    }
    goto LABEL_13;
  }
  if ( v34 != 0x1000000 )
  {
    if ( v34 == 0x20000 )
    {
      v13 = 536870976;
      goto LABEL_31;
    }
    goto LABEL_41;
  }
  v13 = 536871040;
LABEL_31:
  v14 = v13 | v33 & 0xFFFFFFCF;
  v24 = VirtualMemoryInformation;
  v15 = ~((unsigned int)Size - 1LL) & ((unsigned int)Size
                                     + ((unsigned __int64)lpBaseAddress & ((unsigned int)Size - 1LL))
                                     + nSize
                                     - 1);
  if ( v15 > v32 )
    v15 = v32;
  NumberOfBytesToProtect = v15;
  if ( v9 )
  {
    v16 = RtlWow64PopCrossProcessWork(v7);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 4) = 4;
      *(_QWORD *)(v16 + 8) = v24;
      *(_QWORD *)(v16 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v16 + 24) = v14;
      RtlWow64PushCrossProcessWork(v8, v16);
    }
  }
  v11 = NtProtectVirtualMemory(hProcess, &v24, &NumberOfBytesToProtect, v14, &OldAccessProtection);
  if ( v9 )
  {
    v17 = RtlWow64PopCrossProcessWork(v7);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 4) = 5;
      *(_QWORD *)(v17 + 8) = v24;
      *(_QWORD *)(v17 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v17 + 24) = v14;
      *(_DWORD *)(v17 + 28) = v11;
      RtlWow64PushCrossProcessWork(v8, v17);
    }
  }
  if ( v11 < 0 )
    goto LABEL_11;
  v5 = 1;
LABEL_6:
  v11 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten;
  if ( v11 >= 0 )
  {
    if ( v9 )
    {
      v18 = RtlWow64PopCrossProcessWork(v7);
      if ( v18 )
      {
        *(_QWORD *)(v18 + 16) = nSize;
        *(_DWORD *)(v18 + 4) = 6;
        *(_QWORD *)(v18 + 8) = lpBaseAddress;
        RtlWow64PushCrossProcessWork(v8, v18);
      }
    }
  }
  if ( !v5 )
    goto LABEL_11;
  v19 = OldAccessProtection | 0x20000000;
  if ( v9 )
  {
    v20 = RtlWow64PopCrossProcessWork(v7);
    if ( v20 )
    {
      *(_DWORD *)(v20 + 4) = 4;
      *(_QWORD *)(v20 + 8) = v24;
      *(_QWORD *)(v20 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v20 + 24) = v19;
      RtlWow64PushCrossProcessWork(v8, v20);
    }
  }
  v11 = NtProtectVirtualMemory(hProcess, &v24, &NumberOfBytesToProtect, v19, &OldAccessProtection);
  if ( v9 )
  {
    v21 = RtlWow64PopCrossProcessWork(v7);
    if ( v21 )
    {
      *(_DWORD *)(v21 + 4) = 5;
      *(_QWORD *)(v21 + 8) = v24;
      *(_QWORD *)(v21 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v21 + 24) = v19;
      *(_DWORD *)(v21 + 28) = v11;
      RtlWow64PushCrossProcessWork(v8, v21);
    }
    goto LABEL_11;
  }
LABEL_13:
  if ( v11 >= 0 )
    return 1;
  BaseSetLastNTError(v11);
  return 0;
}
