/*
 * XREFs of DisconnectNamedPipe @ 0x180067D90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall DisconnectNamedPipe(HANDLE hNamedPipe)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+27h] BYREF
  HANDLE EventHandle; // [rsp+A8h] [rbp+6Fh] BYREF

  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v2 >= 0 )
  {
    Status = NtFsControlFile(hNamedPipe, EventHandle, 0LL, 0LL, &IoStatusBlock, 0x110004u, 0LL, 0, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventHandle, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(EventHandle);
    if ( Status >= 0 )
      return 1;
    v3 = Status;
  }
  else
  {
    v3 = v2;
  }
  BaseSetLastNTError(v3);
  return 0;
}
