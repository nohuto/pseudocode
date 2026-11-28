/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012C4 (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001340 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00016C0 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSetLegacyRemovableFlag @ 0x1C0001B30 (PmSetLegacyRemovableFlag.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000CE54 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmLayoutHasIds @ 0x1C0018320 (PmLayoutHasIds.c)
 *     PmValidateIds @ 0x1C0018360 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0018570 (PmUpdateAttributes.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebp
  KIRQL v6; // di

  if ( (*((_DWORD *)a1 + 120) & 1) == 0 )
    return 0LL;
  PmSetLegacyRemovableFlag();
  if ( (*((_DWORD *)a1 + 120) & 0x800) != 0 )
  {
    result = PmUpdatePartitionsLegacyRemovable(a1, a2);
  }
  else
  {
    if ( (unsigned __int8)PmLayoutHasIds(a2) )
    {
      result = PmUpdateAttributes(a1, a2);
      if ( (int)result < 0 )
        return result;
      result = PmValidateIds(a1, a2);
      if ( (int)result < 0 )
        return result;
    }
    result = PmUpdatePartitions(a1, a2);
  }
  if ( (int)result >= 0 )
  {
    result = PmAssociatePartitions(a1, a2);
    v5 = result;
    if ( (int)result >= 0 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
      PmWakeupNotificationWorkItem(a1);
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v6);
      return v5;
    }
  }
  return result;
}
