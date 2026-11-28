/*
 * XREFs of NamedPipeEventEnum @ 0x1800C2580
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

__int64 __fastcall NamedPipeEventEnum(HANDLE FileHandle, _DWORD *a2, __int64 a3)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ecx
  NTSTATUS Status; // ebx
  HANDLE EventHandle; // [rsp+58h] [rbp+7h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp+Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+27h] BYREF
  int OutputBuffer; // [rsp+D0h] [rbp+7Fh] BYREF

  IoStatusBlock.Pointer = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  IoStatusBlock.Information = 0LL;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v6 < 0 )
  {
    v7 = v6;
LABEL_3:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  InputBuffer = a3;
  Status = NtFsControlFile(
             FileHandle,
             EventHandle,
             0LL,
             0LL,
             &IoStatusBlock,
             0x117000u,
             &InputBuffer,
             8u,
             &OutputBuffer,
             4u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventHandle, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  NtClose(EventHandle);
  if ( Status < 0 )
  {
    v7 = Status;
    goto LABEL_3;
  }
  *a2 = OutputBuffer;
  return 1LL;
}
