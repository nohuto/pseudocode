/*
 * XREFs of ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18012E1C8
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18012DD5C (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180461940 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::GetMountPointName(CMtPtLocal *this, char *a2)
{
  return StringCchCopyW(a2, 260LL, (char *)this + 52);
}
