/*
 * XREFs of ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001A31C
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18001A5FC (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_sSd @ 0x18001A760 (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenEventInSession(unsigned int a1, PCWSTR SourceString)
{
  void *v4; // rbx
  NTSTATUS v5; // eax
  int v6; // r8d
  CServiceModule *v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_OpenEventInSession");
  EventHandle = 0LL;
  v4 = _OpenSessionDirectory(a1);
  if ( v4 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          21,
          v6,
          (unsigned int)"PENSERVICE_OpenEventInSession",
          (__int64)SourceString,
          v5);
      EventHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( EventHandle )
    goto LABEL_15;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return EventHandle;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_OpenEventInSession");
LABEL_15:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v7 + 2),
      0x17u,
      (__int64)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_OpenEventInSession");
  return EventHandle;
}
