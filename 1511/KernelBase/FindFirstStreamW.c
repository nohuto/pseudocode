/*
 * XREFs of FindFirstStreamW @ 0x1800C6C80
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x18000D220 (FindClose.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     BasepInitializeFindFileHandle @ 0x1800C6B6C (BasepInitializeFindFileHandle.c)
 */

HANDLE __stdcall FindFirstStreamW(
        LPCWSTR lpFileName,
        STREAM_INFO_LEVELS InfoLevel,
        LPVOID lpFindStreamData,
        DWORD dwFlags)
{
  PVOID v5; // r14
  int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rdi
  ULONG v8; // ecx
  NTSTATUS v10; // esi
  PVOID Heap; // rax
  NTSTATUS v12; // eax
  unsigned int *v13; // rbx
  int v14; // [rsp+60h] [rbp-88h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+68h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-78h]
  ULONG Length; // [rsp+78h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-68h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+90h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE FileHandle; // [rsp+100h] [rbp+18h] BYREF

  v5 = 0LL;
  P = 0LL;
  v6 = 32;
  Length = 32;
  FileHandle = 0LL;
  v7 = 0LL;
  v15 = 0LL;
  if ( InfoLevel || dwFlags )
  {
    v8 = 87;
LABEL_3:
    RtlSetLastWin32Error(v8);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
    v8 = 3;
    goto LABEL_3;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtCreateFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 1u, 0x200020u, 0LL, 0);
  v14 = v10;
  if ( !v10 )
  {
    v7 = BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle, 0, 0);
    v15 = v7;
    if ( v7 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v5 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v6 = Length;
        }
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v5 = Heap;
        P = Heap;
        if ( !Heap )
        {
          v10 = -1073741670;
          v14 = -1073741670;
          v7 = v15;
          goto LABEL_23;
        }
        v7 = v15;
        v12 = NtQueryInformationFile(v15->DebugInfo, &IoStatusBlock, Heap, Length, FileStreamInformation);
        v10 = v12;
        v14 = v12;
        v6 = 2 * Length;
        Length *= 2;
      }
      while ( v12 == -2147483643 );
      if ( v12 )
        goto LABEL_23;
      if ( !IoStatusBlock.Information )
      {
        v10 = -1073741807;
        goto LABEL_10;
      }
      *(_QWORD *)&v15->LockCount = v5;
      LODWORD(v15->LockSemaphore) = IoStatusBlock.Information;
      HIDWORD(v15->LockSemaphore) = IoStatusBlock.Information;
      v5 = 0LL;
      P = 0LL;
      v13 = *(unsigned int **)&v15->LockCount;
      *(_QWORD *)lpFindStreamData = *((_QWORD *)v13 + 1);
      memcpy_0((char *)lpFindStreamData + 8, v13 + 6, v13[1]);
      *((_WORD *)lpFindStreamData + ((unsigned __int64)v13[1] >> 1) + 4) = 0;
      if ( *v13 )
        v15->OwningThread = (HANDLE)(*(_QWORD *)&v15->LockCount + *v13);
      else
        v15->OwningThread = (HANDLE)(IoStatusBlock.Information + *(_QWORD *)&v15->LockCount);
    }
    else
    {
      v10 = -1073741670;
LABEL_10:
      v14 = v10;
    }
  }
LABEL_23:
  if ( NtPathName.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v10 = v14;
    v5 = P;
    v7 = v15;
  }
  if ( v10 )
  {
    BaseSetLastNTError(v10);
    if ( FileHandle )
      NtClose(FileHandle);
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v7 = v15;
    }
    if ( v7 )
      FindClose(v7);
    return (HANDLE)-1LL;
  }
  return v7;
}
