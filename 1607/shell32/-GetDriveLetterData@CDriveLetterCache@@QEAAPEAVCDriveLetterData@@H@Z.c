/*
 * XREFs of ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800AD9B4
 * Callers:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180019914 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18007E340 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18007E450 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800AD7E4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1800AD8A8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800AD8DC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x18012D408 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x18012D800 (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x18013BF00 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18030647C (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803BACA0 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180461798 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     <none>
 */

struct CDriveLetterData *__fastcall CDriveLetterCache::GetDriveLetterData(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return (CDriveLetterCache *)((char *)this + 32 * (int)a2);
  return result;
}
