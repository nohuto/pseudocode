/*
 * XREFs of BaseRegLoadKeyInternal @ 0x1800CBFF0
 * Callers:
 *     RegLoadKeyW @ 0x1800786F0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800B4490 (RegLoadKeyA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegLoadKeyInternal(void *a1, _UNICODE_STRING *a2, unsigned __int16 *a3)
{
  HANDLE ContainingDirectory; // rbx
  __int64 v6; // r8
  USHORT Length; // cx
  PWCH Buffer; // r8
  const WCHAR *v9; // rcx
  PWCH v10; // rdi
  NTSTATUS v11; // ebx
  _UNICODE_STRING NtName; // [rsp+20h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES FileObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  ContainingDirectory = 0LL;
  if ( !a1 )
    return 87;
  if ( !a3 )
    return 87;
  v6 = *((_QWORD *)a3 + 1);
  if ( !v6 || !*a3 || (*(_BYTE *)a3 & 1) != 0 || *(_WORD *)(v6 + 2 * ((unsigned __int64)*a3 >> 1) - 2) )
    return 87;
  if ( !a2 )
    goto LABEL_14;
  Length = a2->Length;
  if ( !a2->Length )
    return 87;
  if ( (Length & 1) != 0 )
    return 87;
  Buffer = a2->Buffer;
  if ( Buffer )
  {
    if ( Buffer[((unsigned __int64)Length >> 1) - 1] )
      return 87;
  }
  if ( Length )
  {
    a2->Length = Length - 2;
    goto LABEL_15;
  }
LABEL_14:
  a2 = 0LL;
LABEL_15:
  if ( *a3 )
    *a3 -= 2;
  v9 = (const WCHAR *)*((_QWORD *)a3 + 1);
  KeyObjectAttributes.RootDirectory = a1;
  KeyObjectAttributes.ObjectName = a2;
  KeyObjectAttributes.Length = 48;
  *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
  KeyObjectAttributes.Attributes = 64;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v9, &NtName, 0LL, &RelativeName) )
    return 87;
  v10 = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    RelativeName.ContainingDirectory = 0LL;
  }
  FileObjectAttributes.Length = 48;
  FileObjectAttributes.ObjectName = &NtName;
  FileObjectAttributes.RootDirectory = ContainingDirectory;
  FileObjectAttributes.Attributes = 64;
  *(_OWORD *)&FileObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtLoadKey(&KeyObjectAttributes, &FileObjectAttributes);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return RtlNtStatusToDosError(v11);
}
