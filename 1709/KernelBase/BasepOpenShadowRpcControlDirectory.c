/*
 * XREFs of BasepOpenShadowRpcControlDirectory @ 0x180078530
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180028824 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180026ADC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

int __fastcall BasepOpenShadowRpcControlDirectory(int a1, int a2, int a3, __int64 a4, void *a5, PHANDLE FileHandle)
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
    if ( a3 && InteractiveUserNameSpaceSeparation )
      result = RtlStringCchPrintfW(
                 SourceString,
                 256LL,
                 L"%ws\\%ld\\BaseNamedObjects\\%ws\\RPC Control",
                 L"\\Sessions",
                 a2,
                 *(_QWORD *)(a4 + 8),
                 *(_QWORD *)&DestinationString.Length,
                 DestinationString.Buffer,
                 *(_QWORD *)&ObjectAttributes.Length);
    else
      result = RtlStringCchPrintfW(SourceString, 256LL, L"\\RPC Control");
    if ( result >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = 0LL;
LABEL_7:
      ObjectAttributes.Attributes = 0;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.Length = 48;
      return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
    }
  }
  else
  {
    if ( a1 != 1 )
      return NtOpenDirectoryObject(FileHandle, 3u, &ObjectAttributes);
    result = RtlStringCchPrintfW(SourceString, 256LL, L"RPC Control");
    if ( result >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = a5;
      goto LABEL_7;
    }
  }
  return result;
}
