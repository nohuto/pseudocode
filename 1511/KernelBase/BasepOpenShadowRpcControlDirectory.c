/*
 * XREFs of BasepOpenShadowRpcControlDirectory @ 0x18000800C
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180008AF8 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000B4A0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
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
  WCHAR SourceString; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v11[510]; // [rsp+72h] [rbp-8Eh] BYREF

  SourceString = 0;
  memset_0(v11, 0, sizeof(v11));
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  if ( (unsigned int)(a1 - 1) > 1 )
    return -1073741811;
  *FileHandle = 0LL;
  if ( a1 == 2 )
  {
    result = RtlStringCchPrintfW(&SourceString);
    if ( result < 0 )
      return result;
    RtlInitUnicodeString(&DestinationString, &SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    goto LABEL_5;
  }
  if ( a1 != 1 )
    return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
  result = RtlStringCchPrintfW(&SourceString);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, &SourceString);
    ObjectAttributes.RootDirectory = a5;
LABEL_5:
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
  }
  return result;
}
