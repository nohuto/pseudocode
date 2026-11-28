/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002B70
 * Callers:
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180002A98 (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180019B0C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800022B0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BBE6 (memset_0.c)
 *     WPP_SF_sS @ 0x180018970 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180018AC4 (WPP_SF_sD.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  NTSTATUS v2; // eax
  __int64 v4; // rcx
  WCHAR *v5; // rdx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  HANDLE FileHandle; // [rsp+30h] [rbp-278h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-270h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-260h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-228h] BYREF

  FileHandle = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  if ( a1 )
  {
    StringCchPrintfW((unsigned __int16 *)SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  }
  else
  {
    v4 = 260LL;
    v5 = SourceString;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v6 = *(WCHAR *)((char *)v5 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
      if ( !v6 )
        break;
      *v5++ = v6;
      --v4;
    }
    while ( v4 );
    v7 = v5 - 1;
    if ( v4 )
      v7 = v5;
    *v7 = 0;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)SourceString);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v2 >= 0 )
    return FileHandle;
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v2);
    return FileHandle;
  }
  return 0LL;
}
