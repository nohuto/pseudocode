/*
 * XREFs of NamedPipeEventSelect @ 0x1800C3B10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall NamedPipeEventSelect(HANDLE FileHandle, int a2, __int64 a3)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ecx
  NTSTATUS Status; // ebx
  HANDLE EventHandle; // [rsp+50h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+Fh] BYREF
  int InputBuffer; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v12; // [rsp+A0h] [rbp+47h]

  IoStatusBlock.Pointer = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  v12 = a3;
  InputBuffer = a2;
  IoStatusBlock.Information = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  v4 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v4 >= 0 )
  {
    Status = NtFsControlFile(FileHandle, EventHandle, 0LL, 0LL, &IoStatusBlock, 0x11AFFCu, &InputBuffer, 0x10u, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventHandle, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(EventHandle);
    if ( Status >= 0 )
      return 1LL;
    v5 = Status;
  }
  else
  {
    v5 = v4;
  }
  BaseSetLastNTError(v5);
  return 0LL;
}
