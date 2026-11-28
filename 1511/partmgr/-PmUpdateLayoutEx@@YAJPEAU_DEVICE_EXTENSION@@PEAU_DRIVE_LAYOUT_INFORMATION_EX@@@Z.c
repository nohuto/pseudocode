/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002E00
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002F40 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00032F0 (-PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000A2A8 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmLayoutHasIds @ 0x1C0014418 (PmLayoutHasIds.c)
 *     PmValidateIds @ 0x1C0014450 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0014680 (PmUpdateAttributes.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  unsigned int v6; // ebp
  KIRQL v7; // di

  if ( (*((_DWORD *)a1 + 40) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) != 0 )
  {
    result = PmUpdatePartitionsRemovable(a1, a2);
  }
  else
  {
    if ( (unsigned __int8)PmLayoutHasIds(a2) )
    {
      result = PmUpdateAttributes(a1, v4);
      if ( (int)result < 0 )
        return result;
      result = PmValidateIds(a1, a2);
      if ( (int)result < 0 )
        return result;
    }
    result = PmUpdatePartitionsFixed(a1, a2);
  }
  if ( (int)result >= 0 )
  {
    result = PmAssociatePartitions(a1, a2);
    v6 = result;
    if ( (int)result >= 0 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
      PmWakeupNotificationWorkItem(a1);
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v7);
      return v6;
    }
  }
  return result;
}
