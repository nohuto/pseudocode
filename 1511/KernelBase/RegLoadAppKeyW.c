/*
 * XREFs of RegLoadAppKeyW @ 0x180065600
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E340 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegLoadAppKeyA @ 0x1800B5470 (RegLoadAppKeyA.c)
 * Callees:
 *     BuildRootKeyName @ 0x1800657B0 (BuildRootKeyName.c)
 */

LSTATUS __stdcall RegLoadAppKeyW(LPCWSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  char v5; // si
  ULONG v6; // ebx
  PWCH Buffer; // rdi
  NTSTATUS inited; // eax
  HANDLE ContainingDirectory; // rax
  NTSTATUS v10; // esi
  NTSTATUS v12; // ecx
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-81h] BYREF
  _UNICODE_STRING NtName; // [rsp+58h] [rbp-71h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+68h] [rbp-61h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES TargetKey; // [rsp+98h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES SourceFile; // [rsp+C8h] [rbp-1h] BYREF

  v5 = dwOptions;
  v6 = 0;
  Buffer = 0LL;
  Destination.Length = 0;
  *(_QWORD *)&Destination.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Destination.Buffer + 2) = 0;
  HIWORD(Destination.Buffer) = 0;
  if ( Reserved || dwOptions >= 2 )
    return 87;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
  if ( inited < 0 || (inited = BuildRootKeyName(&Destination), inited < 0) )
  {
    v12 = inited;
  }
  else
  {
    TargetKey.ObjectName = &Destination;
    TargetKey.Length = 48;
    TargetKey.RootDirectory = 0LL;
    TargetKey.Attributes = 64;
    *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
    if ( !RtlDosPathNameToRelativeNtPathName_U(DestinationString.Buffer, &NtName, 0LL, &RelativeName) )
    {
      v6 = 87;
      goto LABEL_9;
    }
    Buffer = NtName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    SourceFile.RootDirectory = ContainingDirectory;
    SourceFile.ObjectName = &NtName;
    SourceFile.Length = 48;
    SourceFile.Attributes = 64;
    *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
    v10 = NtLoadKeyEx(&TargetKey, &SourceFile, (32 * (v5 & 1)) | 0x10, 0LL);
    RtlReleaseRelativeName(&RelativeName);
    if ( v10 >= 0 )
      goto LABEL_9;
    v12 = v10;
  }
  v6 = RtlNtStatusToDosError(v12);
LABEL_9:
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return v6;
}
