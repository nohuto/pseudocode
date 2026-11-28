/*
 * XREFs of ??9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z @ 0x18002BF48
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18002B930 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x180584590 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CPropVariant::operator!=(const PROPVARIANT *a1, const PROPVARIANT *a2)
{
  char v2; // bl

  v2 = 0;
  if ( (a1->vt != 1 || a2->vt != 1) && (a1->vt != a2->vt || PropVariantCompareEx(a1, a2, PVCU_DEFAULT, 0)) )
    return 1;
  return v2;
}
