/*
 * XREFs of ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1802FD8E0
 * Callers:
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1802FED50 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x18037BBB0 (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x18037C09C (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FDFD4 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z @ 0x1802FDFFC (-GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x1802FEE2C (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

__int64 __fastcall GetDiskInformation(void *a1, struct DISK_INFORMATION *a2)
{
  signed int VhdFileName; // edi
  _STORAGE_DEPENDENCY_INFO *p_StorageDependencyInfo; // r15
  signed int StorageDependencyInformation; // eax
  void *v7; // rcx
  struct _STORAGE_DEPENDENCY_INFO *v8; // rbx
  int v9; // eax
  signed int v10; // eax
  const unsigned __int16 *v11; // rcx
  ULONG StorageDependencyInfoSize; // [rsp+30h] [rbp-D0h] BYREF
  PSTORAGE_DEPENDENCY_INFO v14; // [rsp+38h] [rbp-C8h] BYREF
  _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [rsp+40h] [rbp-C0h] BYREF

  VhdFileName = 0;
  memset_0(a2, 0, 0x28uLL);
  StorageDependencyInfoSize = 0;
  StorageDependencyInfo.Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
  p_StorageDependencyInfo = &StorageDependencyInfo;
  StorageDependencyInformation = GetStorageDependencyInformation(
                                   a1,
                                   GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
                                   0x1000u,
                                   &StorageDependencyInfo,
                                   &StorageDependencyInfoSize);
  if ( StorageDependencyInformation == 1 || StorageDependencyInformation == -1069940715 )
  {
    a2->Length[0] = 0;
    return (unsigned int)VhdFileName;
  }
  v8 = 0LL;
  v14 = 0LL;
  if ( !StorageDependencyInformation )
    goto LABEL_14;
  if ( StorageDependencyInformation == 122 )
  {
    v9 = CTLocalAllocPolicy::Alloc(v7, 64, StorageDependencyInfoSize, (void **)&v14);
    v8 = v14;
    VhdFileName = v9;
    if ( v9 < 0 )
      goto LABEL_17;
    v14->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    v10 = GetStorageDependencyInformation(
            a1,
            GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
            StorageDependencyInfoSize,
            v8,
            &StorageDependencyInfoSize);
    VhdFileName = v10;
    if ( v10 > 0 )
      VhdFileName = (unsigned __int16)v10 | 0x80070000;
    if ( VhdFileName < 0 )
      goto LABEL_17;
    p_StorageDependencyInfo = v8;
  }
  else
  {
    VhdFileName = StorageDependencyInformation > 0
                ? (unsigned __int16)StorageDependencyInformation | 0x80070000
                : StorageDependencyInformation;
  }
  if ( VhdFileName >= 0 )
  {
LABEL_14:
    a2->Length[0] = 1;
    CoTaskMemFree(*(LPVOID *)&a2->DiskType);
    VhdFileName = GetVhdFileName(
                    (const struct _STORAGE_DEPENDENCY_INFO_TYPE_2 *)p_StorageDependencyInfo->Version1Entries,
                    (unsigned __int16 **)&a2->DiskType);
    if ( VhdFileName >= 0 )
    {
      v11 = *(const unsigned __int16 **)&a2->DiskType;
      LODWORD(v14) = 0;
      VhdFileName = GetTypeFromPath(v11, (enum DISC_IMAGE_TYPE_FLAGS *)&v14);
      if ( VhdFileName >= 0 )
        VhdFileName = _GetStorageTypeForOpenVirtualDisk((unsigned int)v14, a2->LastSessionLeadIn);
    }
  }
LABEL_17:
  CTContainer_PolicyLocalMem::DestroyMem(v8);
  return (unsigned int)VhdFileName;
}
