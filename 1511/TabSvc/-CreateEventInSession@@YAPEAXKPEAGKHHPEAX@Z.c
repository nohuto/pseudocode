/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800051C0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006350 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064A0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800024D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800046F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B3D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD62 (memset_0.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180018FB0 (WPP_SF_sS.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001A31C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x18001A760 (WPP_SF_sSd.c)
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  NTSTATUS v9; // eax
  unsigned int v10; // r8d
  HANDLE v11; // rbx
  NTSTATUS v12; // eax
  int v13; // r8d
  CServiceModule *v14; // rcx
  HANDLE result; // rax
  HANDLE EventHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES v18; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING v19; // [rsp+78h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR SourceStringa; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v23[526]; // [rsp+CAh] [rbp-3Eh] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_CreateEventInSession");
  EventHandle = 0LL;
  FileHandle = 0LL;
  SourceStringa = 0;
  memset_0(v23, 0, 0x206uLL);
  if ( a1 )
    StringCchPrintfW((unsigned __int16 *)&SourceStringa, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  else
    StringCchCopyW((char *)&SourceStringa, 260LL, (char *)L"\\BaseNamedObjects");
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)&SourceStringa);
  RtlInitUnicodeString(&DestinationString, &SourceStringa);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v9 < 0 )
  {
    FileHandle = 0LL;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_14;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v9);
  }
  v11 = FileHandle;
  if ( FileHandle )
  {
    RtlInitUnicodeString(&v19, SourceString);
    v18.Length = 48;
    v18.RootDirectory = v11;
    v18.Attributes = 0;
    v18.ObjectName = &v19;
    v18.SecurityDescriptor = a6;
    v18.SecurityQualityOfService = 0LL;
    v12 = NtCreateEvent(&EventHandle, 0x1F0003u, &v18, (EVENT_TYPE)(a4 == 0), 0);
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          v13,
          (unsigned int)"PENSERVICE_CreateEventInSession",
          (__int64)SourceString,
          v12);
      EventHandle = 0LL;
    }
    NtClose(v11);
  }
  v14 = WPP_GLOBAL_Control;
LABEL_14:
  result = EventHandle;
  if ( !EventHandle )
  {
    if ( v14 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 4) != 0 )
      WPP_SF_s(
        *((_QWORD *)v14 + 2),
        18LL,
        &WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
        "PENSERVICE_CreateEventInSession");
    result = OpenEventInSession(a1, SourceString, v10);
    v14 = WPP_GLOBAL_Control;
    EventHandle = result;
  }
  if ( v14 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v14 + 2),
      19LL,
      &WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
