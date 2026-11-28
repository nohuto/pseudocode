/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00026D0
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027A4 (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002820 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002BF0 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmSetLegacyRemovableFlag @ 0x1C000306C (PmSetLegacyRemovableFlag.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E430 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmLayoutHasIds @ 0x1C001A9A0 (PmLayoutHasIds.c)
 *     PmValidateIds @ 0x1C001A9DC (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001AC20 (PmUpdateAttributes.c)
 */

int __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int result; // eax
  int v5; // ebp
  KIRQL v6; // di

  if ( (*((_DWORD *)a1 + 126) & 1) == 0 )
    return 0;
  PmSetLegacyRemovableFlag();
  if ( (*((_DWORD *)a1 + 126) & 0x800) != 0 )
  {
    result = PmUpdatePartitionsLegacyRemovable(a1, a2);
  }
  else
  {
    if ( (unsigned __int8)PmLayoutHasIds(a2) )
    {
      result = PmUpdateAttributes(a1, a2);
      if ( result < 0 )
        return result;
      result = PmValidateIds(a1);
      if ( result < 0 )
        return result;
    }
    result = PmUpdatePartitions(a1, a2);
  }
  if ( result >= 0 )
  {
    result = PmAssociatePartitions(a1, a2);
    v5 = result;
    if ( result >= 0 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
      PmWakeupNotificationWorkItem(a1);
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v6);
      return v5;
    }
  }
  return result;
}
