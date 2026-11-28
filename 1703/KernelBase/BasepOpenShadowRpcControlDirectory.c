/*
 * XREFs of BasepOpenShadowRpcControlDirectory @ 0x180008FF0
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x1800098D0 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000B9BC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

int __fastcall BasepOpenShadowRpcControlDirectory(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        PHANDLE FileHandle)
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceString[256]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(SourceString, 0, sizeof(SourceString));
  ObjectAttributes.Length = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  if ( (unsigned int)(a1 - 1) > 1 )
    return -1073741811;
  *FileHandle = 0LL;
  if ( a1 == 2 )
  {
    result = RtlStringCchPrintfW(SourceString);
    if ( result < 0 )
      return result;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    goto LABEL_5;
  }
  if ( a1 != 1 )
    return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
  result = RtlStringCchPrintfW(SourceString);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = a5;
LABEL_5:
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
  }
  return result;
}
