/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18001A5FC
 * Callers:
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001A31C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001A48C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800024D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800046F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B3D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD62 (memset_0.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180018FB0 (WPP_SF_sS.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  NTSTATUS v2; // eax
  __int64 v4; // [rsp+20h] [rbp-E0h]
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v9[526]; // [rsp+82h] [rbp-7Eh] BYREF

  FileHandle = 0LL;
  SourceString = 0;
  memset_0(v9, 0, 0x206uLL);
  if ( a1 )
    StringCchPrintfW((unsigned __int16 *)&SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  else
    StringCchCopyW((char *)&SourceString, 260LL, (char *)L"\\BaseNamedObjects");
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      (const wchar_t *)&SourceString);
  RtlInitUnicodeString(&DestinationString, &SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v2 < 0 )
  {
    FileHandle = 0LL;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LODWORD(v4) = v2;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
        "PENSERVICE__OpenSessionDirectory",
        v4);
    }
  }
  return FileHandle;
}
