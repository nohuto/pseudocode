/*
 * XREFs of ?CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJECT_ATTRIBUTES@@PEAPEAX@Z @ 0x18014EAB4
 * Callers:
 *     PathFileExistsForUniqueName @ 0x18014E9F0 (PathFileExistsForUniqueName.c)
 *     ?_CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_KPEAGPEAPEAX@Z @ 0x18043AAE0 (-_CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_KPEAGPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateNtPathAndObjectAttributes(
        PCWSTR DosName,
        PUNICODE_STRING NtName,
        PRTL_RELATIVE_NAME_U RelativeName,
        struct _OBJECT_ATTRIBUTES *a4,
        void **a5)
{
  unsigned int v7; // edi

  v7 = 0;
  *a5 = 0LL;
  RtlInitUnicodeString(NtName, DosName);
  if ( RtlDosPathNameToRelativeNtPathName_U(DosName, NtName, 0LL, RelativeName) )
  {
    *a5 = NtName->Buffer;
    if ( RelativeName->RelativeName.Length )
      *NtName = RelativeName->RelativeName;
    else
      RelativeName->ContainingDirectory = 0LL;
    a4->Length = 48;
    a4->RootDirectory = RelativeName->ContainingDirectory;
    a4->Attributes = 0;
    a4->ObjectName = NtName;
    a4->SecurityDescriptor = 0LL;
    a4->SecurityQualityOfService = 0LL;
  }
  else
  {
    return (unsigned int)-1073741766;
  }
  return v7;
}
