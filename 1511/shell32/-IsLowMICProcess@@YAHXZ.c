/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x1800C88C0
 * Callers:
 *     SHCreateLocalServer @ 0x1800C8780 (SHCreateLocalServer.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x180148FF0 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x18037C1A8 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x18037D0A4 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x180464B6C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800AE878 (-IsProcessLowIL@@YAJPEAX@Z.c)
 */

_BOOL8 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return (unsigned int)IsProcessLowIL(CurrentProcess) == 0;
}
