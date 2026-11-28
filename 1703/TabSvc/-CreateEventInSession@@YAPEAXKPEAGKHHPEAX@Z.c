/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800075D0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006640 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800022B0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180002A98 (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BBE6 (memset_0.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180018970 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180018AC4 (WPP_SF_sD.c)
 *     WPP_SF_sSd @ 0x180019C74 (WPP_SF_sSd.c)
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  CServiceModule *v9; // rbx
  NTSTATUS v10; // eax
  HANDLE v11; // rbx
  NTSTATUS v12; // eax
  int v13; // r8d
  CServiceModule *v14; // rcx
  HANDLE result; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rdx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  HANDLE EventHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES v22; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v24; // [rsp+80h] [rbp-80h] BYREF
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
    v16 = 260LL;
    v17 = SourceStringa;
    do
    {
      if ( v16 == -2147483386 )
        break;
      v18 = *(WCHAR *)((char *)v17 + (char *)L"\\BaseNamedObjects" - (char *)SourceStringa);
      if ( !v18 )
        break;
      *v17++ = v18;
      --v16;
    }
    while ( v16 );
    v19 = v17 - 1;
    if ( v16 )
      v19 = v17;
    *v19 = 0;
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
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_14;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v10);
  }
  v11 = FileHandle;
  if ( FileHandle )
  {
    RtlInitUnicodeString(&v24, SourceString);
    v22.Length = 48;
    v22.RootDirectory = v11;
    v22.Attributes = 0;
    v22.ObjectName = &v24;
    v22.SecurityDescriptor = a6;
    v22.SecurityQualityOfService = 0LL;
    v12 = NtCreateEvent(&EventHandle, 0x1F0003u, &v22, (EVENT_TYPE)(a4 == 0), 0);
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
        &WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
        "PENSERVICE_CreateEventInSession");
    result = OpenEventInSession(a1, SourceString);
    v14 = WPP_GLOBAL_Control;
    EventHandle = result;
  }
  if ( v14 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v14 + 2),
      19LL,
      &WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
