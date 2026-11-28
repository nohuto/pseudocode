/*
 * XREFs of ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18032730C
 * Callers:
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803276D8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180327EA0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180327FB0 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(8);
  *a1 = v2;
  return v2 != 0LL;
}
