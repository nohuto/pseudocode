/*
 * XREFs of BasepOpenBaseObjectDirectory @ 0x180008E54
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x1800098D0 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000B9BC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

NTSTATUS __fastcall BasepOpenBaseObjectDirectory(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        PHANDLE FileHandle)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[256]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  ObjectAttributes.Length = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  *FileHandle = 0LL;
  if ( (!a4 || !InteractiveUserNameSpaceSeparation) && a1 == 2 )
    RtlGetCurrentServiceSessionId();
  result = RtlStringCchPrintfW(SourceString);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtOpenDirectoryObject(FileHandle, 0x20003u, &ObjectAttributes);
  }
  return result;
}
