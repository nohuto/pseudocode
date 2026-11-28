/*
 * XREFs of BasepOpenLowBoxRootDirectory @ 0x18001BDFC
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x18001A7B4 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180019670 (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenLowBoxRootDirectory(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        wchar_t *SourceString,
        int a7,
        PHANDLE FileHandle)
{
  bool v12; // zf
  const WCHAR *v13; // rbx
  wchar_t *v14; // rcx
  NTSTATUS result; // eax
  __int64 v16; // [rsp+28h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  if ( !a4 )
  {
    v12 = a1 == 2;
    v13 = SourceString;
    v14 = SourceString;
    if ( v12 )
    {
      result = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ld\\AppContainerNamedObjects", L"\\Sessions", a2);
      goto LABEL_5;
    }
    v16 = *(_QWORD *)(a3 + 8);
    goto LABEL_13;
  }
  v12 = a1 == 2;
  v13 = SourceString;
  if ( v12 )
  {
    v16 = *(_QWORD *)(a5 + 8);
    v14 = SourceString;
LABEL_13:
    result = RtlStringCchPrintfW(v14, 256LL, L"%ws\\%ld\\AppContainerNamedObjects\\%ws", L"\\Sessions", a2, v16);
    goto LABEL_5;
  }
  result = RtlStringCchPrintfW(
             SourceString,
             256LL,
             L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
             L"\\Sessions",
             a2,
             *(_QWORD *)(a5 + 8),
             *(_QWORD *)(a3 + 8));
LABEL_5:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, v13);
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = 0;
    return NtOpenDirectoryObject(FileHandle, 0xFu, &ObjectAttributes);
  }
  return result;
}
