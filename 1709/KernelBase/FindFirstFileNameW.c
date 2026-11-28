/*
 * XREFs of FindFirstFileNameW @ 0x180082940
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180026FD0 (FindClose.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BasepBuildNameFromComponentsW @ 0x180082C68 (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x180082D14 (FindParent.c)
 *     BasepInitializeFindFileHandle @ 0x180082E64 (BasepInitializeFindFileHandle.c)
 */

HANDLE __stdcall FindFirstFileNameW(LPCWSTR lpFileName, DWORD dwFlags, LPDWORD StringLength, PWSTR LinkName)
{
  int *v6; // rdi
  int v7; // esi
  HANDLE *v8; // rbx
  int Parent; // edx
  int *Heap; // rax
  NTSTATUS v11; // eax
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  ULONG_PTR Information; // rax
  ULONG v16; // ecx
  int v17; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+68h] [rbp-90h] BYREF
  HANDLE *v19; // [rsp+70h] [rbp-88h]
  HANDLE FileHandle; // [rsp+78h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-78h] BYREF
  _UNICODE_STRING v22; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  ULONG Length; // [rsp+108h] [rbp+10h]

  v6 = 0LL;
  P = 0LL;
  v7 = 96;
  Length = 96;
  FileHandle = (HANDLE)-1LL;
  v8 = 0LL;
  v19 = 0LL;
  if ( dwFlags )
  {
    v16 = 87;
LABEL_35:
    RtlSetLastWin32Error(v16);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v22, 0LL, 0LL) )
  {
    v16 = 3;
    goto LABEL_35;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v22;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Parent = NtCreateFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             7u,
             1u,
             0x200020u,
             0LL,
             0);
  v17 = Parent;
  if ( !Parent )
  {
    v8 = (HANDLE *)BasepInitializeFindFileHandle(FileHandle, 0LL, 0LL);
    v19 = v8;
    if ( v8 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v6 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v7 = Length;
        }
        Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        v6 = Heap;
        P = Heap;
        if ( !Heap )
        {
          Parent = -1073741670;
          v17 = -1073741670;
          v8 = v19;
          goto LABEL_22;
        }
        v8 = v19;
        v11 = NtQueryInformationFile(*v19, &IoStatusBlock, Heap, Length, FileHardLinkInformation);
        Parent = v11;
        v17 = v11;
        v7 = *v6;
        Length = *v6;
      }
      while ( v11 == -2147483643 );
      if ( v11 )
        goto LABEL_22;
      if ( !IoStatusBlock.Information )
      {
        Parent = -1073741807;
        goto LABEL_19;
      }
      v19[1] = v6;
      *((_DWORD *)v8 + 6) = IoStatusBlock.Information;
      *((_DWORD *)v8 + 7) = IoStatusBlock.Information;
      P = 0LL;
      v12 = v8[1];
      Parent = FindParent(*v8, v12[2], &P);
      v17 = Parent;
      v6 = (int *)P;
      if ( Parent >= 0 )
      {
        Parent = BasepBuildNameFromComponentsW(P, v12 + 1, StringLength, LinkName);
        v17 = Parent;
        if ( Parent >= 0 )
        {
          if ( *((_DWORD *)v12 + 2) )
          {
            Information = (ULONG_PTR)v8[1];
            v13 = *((unsigned int *)v12 + 2) + 8LL;
          }
          else
          {
            v13 = (__int64)v8[1];
            Information = IoStatusBlock.Information;
          }
          v8[2] = (HANDLE)(Information + v13);
        }
      }
    }
    else
    {
      Parent = -1073741670;
LABEL_19:
      v17 = Parent;
    }
  }
LABEL_22:
  if ( v22.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22.Buffer);
    Parent = v17;
    v6 = (int *)P;
    v8 = v19;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Parent = v17;
    v8 = v19;
  }
  if ( Parent )
  {
    BaseSetLastNTError(Parent);
    if ( FileHandle != (HANDLE)-1LL )
      NtClose(FileHandle);
    if ( v8 )
      FindClose(v8);
    return (HANDLE)-1LL;
  }
  return v8;
}
