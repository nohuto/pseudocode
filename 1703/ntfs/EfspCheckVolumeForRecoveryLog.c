/*
 * XREFs of EfspCheckVolumeForRecoveryLog @ 0x1C013E480
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     EfspVolumeGetName @ 0x1C013E680 (EfspVolumeGetName.c)
 *     EfsTriggerServiceStart @ 0x1C020EE50 (EfsTriggerServiceStart.c)
 */

void __fastcall EfspCheckVolumeForRecoveryLog(PVOID StartContext)
{
  WCHAR *PoolWithTag; // rax
  PVOID v3; // rdi
  int Name; // ebx
  PVOID v5; // rsi
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+D8h] [rbp+67h] BYREF

  FileHandle = 0LL;
  ObjectAttributes.Length = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  PoolWithTag = 0LL;
  v3 = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  if ( StartContext )
  {
    v3 = StartContext;
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, 0x400uLL, 0x6D736645u);
    Destination.Buffer = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x400uLL);
      Destination.MaximumLength = 1024;
      Name = EfspVolumeGetName(StartContext, &Destination);
      if ( Name >= 0 )
      {
        Name = RtlAppendUnicodeToString(&Destination, L"\\System Volume Information");
        if ( Name >= 0 )
        {
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Name = ZwOpenFile(&FileHandle, 0x100021u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
          if ( Name >= 0 )
          {
            v5 = ExAllocatePoolWithTag(PagedPool, 0x460uLL, 0x6D736645u);
            if ( v5 )
            {
              RtlInitUnicodeString(&DestinationString, L"EFS*.LOG");
              Name = ZwQueryDirectoryFile(
                       FileHandle,
                       0LL,
                       0LL,
                       0LL,
                       &IoStatusBlock,
                       v5,
                       0x460u,
                       FileBothDirectoryInformation,
                       1u,
                       &DestinationString,
                       1u);
              if ( Name >= 0 )
                EfsTriggerServiceStart();
              ExFreePoolWithTag(v5, 0);
            }
            else
            {
              Name = -1073741670;
            }
          }
        }
      }
      PoolWithTag = Destination.Buffer;
    }
    else
    {
      Name = -1073741670;
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
      PoolWithTag = Destination.Buffer;
    }
  }
  else
  {
    Name = -1073741811;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v3 )
    ObfDereferenceObject(v3);
  PsTerminateSystemThread(Name);
}
