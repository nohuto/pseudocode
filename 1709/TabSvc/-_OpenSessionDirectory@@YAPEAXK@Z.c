/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x1800233BC
 * Callers:
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800230EC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180023254 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002780 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180021E80 (WPP_SF_sS.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  WCHAR *v2; // rcx
  __int64 v3; // rdx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  NTSTATUS v6; // eax
  __int64 v8; // [rsp+20h] [rbp-288h]
  HANDLE FileHandle; // [rsp+30h] [rbp-278h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-270h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-260h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-228h] BYREF

  FileHandle = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  v2 = SourceString;
  v3 = 260LL;
  if ( a1 )
  {
    StringCchPrintfW((unsigned __int16 *)SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  }
  else
  {
    do
    {
      if ( v3 == -2147483386 )
        break;
      v4 = *(WCHAR *)((char *)v2 + (char *)L"\\BaseNamedObjects" - (char *)SourceString);
      if ( !v4 )
        break;
      *v2++ = v4;
      --v3;
    }
    while ( v3 );
    v5 = v2 - 1;
    if ( v3 )
      v5 = v2;
    *v5 = 0;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      (const wchar_t *)SourceString);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v6 >= 0 )
    return FileHandle;
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LODWORD(v8) = v6;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      "PENSERVICE__OpenSessionDirectory",
      v8);
    return FileHandle;
  }
  return 0LL;
}
