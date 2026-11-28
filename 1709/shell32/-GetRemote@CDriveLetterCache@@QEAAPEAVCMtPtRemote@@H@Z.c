/*
 * XREFs of ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180324E08
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D51A4 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5370 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18008E928 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

struct CMtPtRemote *__fastcall CDriveLetterCache::GetRemote(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v3; // r8
  struct CDriveLetterData *v4; // rcx
  __int64 v5; // rax

  DriveLetterData = CDriveLetterCache::GetDriveLetterData(this, a2);
  v4 = DriveLetterData;
  if ( DriveLetterData )
  {
    v5 = *((_QWORD *)DriveLetterData + 1);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return (struct CMtPtRemote *)*((_QWORD *)v4 + 1);
    }
  }
  return (struct CMtPtRemote *)v3;
}
