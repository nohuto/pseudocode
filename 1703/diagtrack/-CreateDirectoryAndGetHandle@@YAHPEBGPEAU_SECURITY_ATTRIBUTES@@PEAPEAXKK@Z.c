/*
 * XREFs of ?CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18007F858
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18007BC8C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateDirectoryAndGetHandle(
        PCWSTR Name,
        struct _SECURITY_ATTRIBUTES *a2,
        void **a3,
        int a4,
        ULONG ShareAccess)
{
  DWORD v9; // ecx
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  int v12; // edi
  HANDLE FileHandle; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING NtName; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+90h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp+7h] BYREF

  if ( !RtlDosPathNameToRelativeNtPathName_U(Name, &NtName, 0LL, &RelativeName) )
  {
    v9 = 3;
LABEL_16:
    SetLastError(v9);
    return 0LL;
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
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = a2->lpSecurityDescriptor;
  v12 = NtCreateFile(
          &FileHandle,
          a4 | 0x100001,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          ShareAccess,
          2u,
          0x204021u,
          0LL,
          0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v12 < 0 )
  {
    if ( RtlIsDosDeviceName_U(Name) )
      v12 = -1073741565;
    v9 = RtlNtStatusToDosError(v12);
    goto LABEL_16;
  }
  if ( a3 )
    *a3 = FileHandle;
  else
    NtClose(FileHandle);
  return 1LL;
}
