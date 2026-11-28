/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002B04
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002BC8 (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002C40 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002FD0 (-PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000AC5C (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmValidateIds @ 0x1C0016968 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0016C2C (PmUpdateAttributes.c)
 *     PmLayoutHasIds @ 0x1C0016D7C (PmLayoutHasIds.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int v2; // esi
  __int64 v5; // rcx
  int updated; // eax
  KIRQL v7; // bl

  v2 = 0;
  if ( (*((_DWORD *)a1 + 60) & 1) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) != 0 )
    {
      updated = PmUpdatePartitionsRemovable(a1, a2);
    }
    else
    {
      if ( (unsigned __int8)PmLayoutHasIds(a2) )
      {
        v2 = PmUpdateAttributes(a1, v5);
        if ( v2 < 0 )
          return (unsigned int)v2;
        v2 = PmValidateIds(a1, a2);
        if ( v2 < 0 )
          return (unsigned int)v2;
      }
      updated = PmUpdatePartitionsFixed(a1, a2);
    }
    v2 = updated;
    if ( updated >= 0 )
    {
      v2 = PmAssociatePartitions(a1, a2);
      if ( v2 >= 0 )
      {
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
        PmWakeupNotificationWorkItem(a1);
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v7);
      }
    }
  }
  return (unsigned int)v2;
}
