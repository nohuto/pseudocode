/*
 * XREFs of ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1801491EC
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18014A460 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::GetMountPointName(CMtPtLocal *this, char *a2)
{
  return StringCchCopyW(a2, 260LL, (char *)this + 52);
}
