/*
 * XREFs of EfspCheckVolumeForRecoveryLog @ 0x1C0122130
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     EfspVolumeGetName @ 0x1C0122334 (EfspVolumeGetName.c)
 *     EfsTriggerServiceStart @ 0x1C01ECDB4 (EfsTriggerServiceStart.c)
 */

void __fastcall EfspCheckVolumeForRecoveryLog(PVOID StartContext)
{
  PVOID v2; // rsi
  WCHAR *PoolWithTag; // rax
  int Name; // ebx
  PVOID v5; // rdi
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+67h] BYREF

  FileHandle = 0LL;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  ObjectAttributes.Length = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  Destination.Length = 0;
  *(_QWORD *)&Destination.MaximumLength = 0LL;
  v2 = 0LL;
  *(_DWORD *)((char *)&Destination.Buffer + 2) = 0;
  HIWORD(Destination.Buffer) = 0;
  if ( !StartContext )
  {
    Name = -1073741811;
    goto LABEL_12;
  }
  v2 = StartContext;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, 0x400uLL, 0x6D736645u);
  Destination.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_18:
    Name = -1073741670;
    goto LABEL_10;
  }
  memset(PoolWithTag, 0, 0x400uLL);
  Destination.MaximumLength = 1024;
  Name = EfspVolumeGetName(StartContext, &Destination);
  if ( Name >= 0 )
  {
    Name = RtlAppendUnicodeToString(&Destination, L"\\System Volume Information");
    if ( Name >= 0 )
    {
      ObjectAttributes.ObjectName = &Destination;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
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
          goto LABEL_10;
        }
        goto LABEL_18;
      }
    }
  }
LABEL_10:
  if ( FileHandle )
    ZwClose(FileHandle);
LABEL_12:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( v2 )
    ObfDereferenceObject(v2);
  PsTerminateSystemThread(Name);
}
