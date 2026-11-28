/*
 * XREFs of RegLoadAppKeyW @ 0x18006D550
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800164A0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegLoadAppKeyA @ 0x1800C6440 (RegLoadAppKeyA.c)
 * Callees:
 *     BuildRootKeyName @ 0x18006D714 (BuildRootKeyName.c)
 */

LSTATUS __stdcall RegLoadAppKeyW(LPCWSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  char v5; // si
  ULONG v6; // ebx
  PWCH Buffer; // rdi
  NTSTATUS inited; // eax
  NTSTATUS v10; // ecx
  HANDLE ContainingDirectory; // rax
  ULONG v12; // r8d
  NTSTATUS v13; // esi
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-81h] BYREF
  _UNICODE_STRING NtName; // [rsp+58h] [rbp-71h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+68h] [rbp-61h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES SourceFile; // [rsp+98h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES TargetKey; // [rsp+C8h] [rbp-1h] BYREF

  v5 = dwOptions;
  v6 = 0;
  Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  if ( Reserved || (dwOptions & 0xFFFFFFFC) != 0 )
    return 87;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
  if ( inited < 0 || (inited = BuildRootKeyName(&Destination), inited < 0) )
  {
    v10 = inited;
LABEL_16:
    v6 = RtlNtStatusToDosError(v10);
    goto LABEL_17;
  }
  TargetKey.ObjectName = &Destination;
  TargetKey.Length = 48;
  TargetKey.RootDirectory = 0LL;
  TargetKey.Attributes = 64;
  *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
  if ( RtlDosPathNameToRelativeNtPathName_U(DestinationString.Buffer, &NtName, 0LL, &RelativeName) )
  {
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
    SourceFile.Length = 48;
    SourceFile.ObjectName = &NtName;
    SourceFile.Attributes = 64;
    v12 = (32 * (v5 & 1) + 16) | 0x8000;
    *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
    if ( (v5 & 2) == 0 )
      v12 = 32 * (v5 & 1) + 16;
    v13 = NtLoadKeyEx(&TargetKey, &SourceFile, v12, 0LL);
    RtlReleaseRelativeName(&RelativeName);
    if ( v13 >= 0 )
      goto LABEL_17;
    v10 = v13;
    goto LABEL_16;
  }
  v6 = 87;
LABEL_17:
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return v6;
}
