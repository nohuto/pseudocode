/*
 * XREFs of NtfsSendGlobalCorruptionActionEvent @ 0x1C0132460
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0141A54 (NtfsUpdateProjectedCorruptionState.c)
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

__int64 NtfsSendGlobalCorruptionActionEvent()
{
  char v0; // di
  UCHAR v1; // bl
  int v2; // ecx
  unsigned __int32 v3; // ebx
  int v5; // [rsp+30h] [rbp-40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-38h] BYREF
  int *UserData; // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-20h]
  int v9; // [rsp+54h] [rbp-1Ch]

  v0 = 0;
  v1 = 2;
  if ( (Microsoft_Windows_NtfsEnableBits & 2) == 0 )
    return 3221225480LL;
  if ( !ExIsResourceAcquiredSharedLite(&stru_1C007EEE0) )
  {
    ExAcquireResourceSharedLite(&stru_1C007EEE0, 1u);
    v0 = 1;
  }
  if ( dword_1C007EF70 )
  {
    v2 = 8;
  }
  else
  {
    v2 = dword_1C007EF60;
    if ( byte_1C007EDDA != 1 )
    {
      if ( dword_1C007EF60 == 2 )
      {
        v2 = 6;
      }
      else if ( dword_1C007EF60 == 3 )
      {
        v2 = 7;
      }
    }
  }
  v9 = 0;
  UserData = &v5;
  v5 = v2;
  v8 = 4;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_GLOBAL_CORRUPTION_ACTION_STATE;
  if ( ((v2 - 3) & 0xFFFFFFFB) != 0 && ((v2 - 2) & 0xFFFFFFFB) != 0 )
    v1 = (v2 != 1) + 3;
  EventDescriptor.Level = v1;
  v3 = EtwWrite(Microsoft_Windows_NtfsHandle, &EventDescriptor, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v0 )
    ExReleaseResourceLite(&stru_1C007EEE0);
  return v3;
}
