/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x180072830
 * Callers:
 *     SHCreateLocalServer @ 0x1800726F0 (SHCreateLocalServer.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800ADC30 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x18037B9F4 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x18037C284 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1804973C4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x180072858 (-IsProcessLowIL@@YAJPEAX@Z.c)
 */

_BOOL8 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return (unsigned int)IsProcessLowIL(CurrentProcess) == 0;
}
