/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x18000A8C0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800099A0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002780 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180021E80 (WPP_SF_sS.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800230EC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180023554 (WPP_SF_sSd.c)
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  CServiceModule *v9; // rbx
  NTSTATUS v10; // eax
  unsigned int v11; // r8d
  HANDLE v12; // rbx
  NTSTATUS v13; // eax
  int v14; // r8d
  CServiceModule *v15; // rcx
  HANDLE result; // rax
  __int64 v17; // rcx
  WCHAR *v18; // rdx
  WCHAR v19; // ax
  WCHAR *v20; // rax
  HANDLE EventHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES v23; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v25; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceStringa[264]; // [rsp+C0h] [rbp-40h] BYREF

  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      "PENSERVICE_CreateEventInSession");
    v9 = WPP_GLOBAL_Control;
  }
  EventHandle = 0LL;
  FileHandle = 0LL;
  memset_0(SourceStringa, 0, 0x208uLL);
  if ( a1 )
  {
    StringCchPrintfW((unsigned __int16 *)SourceStringa, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
    v9 = WPP_GLOBAL_Control;
  }
  else
  {
    v17 = 260LL;
    v18 = SourceStringa;
    do
    {
      if ( v17 == -2147483386 )
        break;
      v19 = *(WCHAR *)((char *)v18 + (char *)L"\\BaseNamedObjects" - (char *)SourceStringa);
      if ( !v19 )
        break;
      *v18++ = v19;
      --v17;
    }
    while ( v17 );
    v20 = v18 - 1;
    if ( v17 )
      v20 = v18;
    *v20 = 0;
  }
  if ( v9 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)v9 + 2),
      10,
      (unsigned int)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)SourceStringa);
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v10 < 0 )
  {
    FileHandle = 0LL;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_14;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v10);
  }
  v12 = FileHandle;
  if ( FileHandle )
  {
    RtlInitUnicodeString(&v25, SourceString);
    v23.Length = 48;
    v23.RootDirectory = v12;
    v23.Attributes = 0;
    v23.ObjectName = &v25;
    v23.SecurityDescriptor = a6;
    v23.SecurityQualityOfService = 0LL;
    v13 = NtCreateEvent(&EventHandle, 0x1F0003u, &v23, (EVENT_TYPE)(a4 == 0), 0);
    if ( v13 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          v14,
          (unsigned int)"PENSERVICE_CreateEventInSession",
          (__int64)SourceString,
          v13);
      EventHandle = 0LL;
    }
    NtClose(v12);
  }
  v15 = WPP_GLOBAL_Control;
LABEL_14:
  result = EventHandle;
  if ( !EventHandle )
  {
    if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
      WPP_SF_s(
        *((_QWORD *)v15 + 2),
        18LL,
        &WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
        "PENSERVICE_CreateEventInSession");
    result = OpenEventInSession(a1, SourceString, v11);
    v15 = WPP_GLOBAL_Control;
    EventHandle = result;
  }
  if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v15 + 2),
      19LL,
      &WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
