/*
 * XREFs of ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800D7B1C
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800989B0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D7BA4 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800D7D48 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1800D8C58 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeMountingEvent(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  struct CVolume *VolumeByID; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( VolumeByID )
  {
    if ( a2 == 512 )
    {
      *((_DWORD *)VolumeByID + 8) |= 4u;
      CVolume::SetLabel(VolumeByID, &pszPath);
      CMountPoint::_MediaArrivalRemovalHelper(lpString2, 0);
    }
    else
    {
      *((_DWORD *)VolumeByID + 8) &= ~4u;
    }
    CVolume::Release(VolumeByID);
  }
  return 0LL;
}
