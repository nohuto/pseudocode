/*
 * XREFs of ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18042B1FC
 * Callers:
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AC90 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?_GetVolumeId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042B1A0 (-_GetVolumeId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801498FC (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?GetVolumeGUID@CMtPtLocal@@QEAAJPEAU_GUID@@@Z @ 0x18037B398 (-GetVolumeGUID@CMtPtLocal@@QEAAJPEAU_GUID@@@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804287F8 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetVolumeIdHelper(struct CFSFolder *a1, struct _GUID *a2)
{
  int MountPoint; // ebx
  struct CMtPtLocal *v5; // [rsp+38h] [rbp+10h] BYREF
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  *a2 = GUID_NULL;
  MountPoint = CFSFolder::_GetMountPoint(a1, &v6);
  if ( MountPoint >= 0 )
  {
    MountPoint = CMountPoint::GetLocalMountPoint(v6, &v5);
    if ( MountPoint >= 0 )
    {
      MountPoint = CMtPtLocal::GetVolumeGUID(v5, a2);
      CMountPoint::Release(v5);
    }
    CMountPoint::Release(v6);
  }
  return (unsigned int)MountPoint;
}
