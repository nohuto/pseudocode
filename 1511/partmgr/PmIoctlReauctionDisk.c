/*
 * XREFs of PmIoctlReauctionDisk @ 0x1C0007820
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 *     WPP_SF_d @ 0x1C0007A00 (WPP_SF_d.c)
 *     PmSetInitialDiskAttributes @ 0x1C0015200 (PmSetInitialDiskAttributes.c)
 */

__int64 __fastcall PmIoctlReauctionDisk(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebp
  __int64 v3; // rdx
  __int64 v4; // r8
  KIRQL v5; // al
  KIRQL v6; // bl

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  KeWaitForSingleObject((PVOID)(v1 + 48), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v1 + 292) )
  {
    v2 = -1073741637;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), v3, v4, *(unsigned int *)(v1 + 176));
    }
    *(GUID *)(v1 + 200) = GUID_NULL;
    PmSetInitialDiskAttributes(v1);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 104));
    *(_DWORD *)(v1 + 160) |= 0x200u;
    v6 = v5;
    PmWakeupNotificationWorkItem(v1);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 104), v6);
  }
  KeReleaseMutex((PRKMUTEX)(v1 + 48), 0);
  return v2;
}
