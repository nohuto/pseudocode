/*
 * XREFs of PmIoctlSetClusterInfo @ 0x1C001C198
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     WPP_SF_XX @ 0x1C000843C (WPP_SF_XX.c)
 */

__int64 __fastcall PmIoctlSetClusterInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v4; // edi
  __int64 v5; // rsi
  _QWORD NotificationStructure[5]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x20u )
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v5 == 32 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        WPP_SF_XX(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
      *(_QWORD *)(v2 + 304) = *(_QWORD *)(v5 + 16) & *(_QWORD *)(v5 + 8) | *(_QWORD *)(v2 + 304) & ~*(_QWORD *)(v5 + 16);
      KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
      if ( *(_BYTE *)(v5 + 24) )
      {
        LODWORD(NotificationStructure[4]) = -1;
        LODWORD(NotificationStructure[0]) = 2359297;
        *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
        NotificationStructure[3] = 0LL;
        IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v2 + 32), NotificationStructure, 0LL, 0LL);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return v4;
}
