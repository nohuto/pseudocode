/*
 * XREFs of ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x180329EC0
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z @ 0x180328550 (-Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803287BC (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x180328A84 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18032935C (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetStorageTypeForOpenVirtualDisk(int a1, __int64 a2)
{
  GUID v2; // xmm0

  if ( a1 == 2 )
  {
    v2 = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
    *(_DWORD *)a2 = 1;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    v2 = VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN;
  }
  *(GUID *)(a2 + 4) = v2;
  return 0LL;
}
