/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x180029900
 * Callers:
 *     SHCreateLocalServer @ 0x180027BB0 (SHCreateLocalServer.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800285CC (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1802E5EEC (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1802E68B4 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x180408D3C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     GetTokenIL @ 0x180029980 (GetTokenIL.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

__int64 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // edi
  unsigned int v2; // esi
  int TokenIL; // ebx
  bool v4; // zf
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  v6 = 0;
  v2 = 0;
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v6);
    CloseHandle(TokenHandle);
    v2 = v6;
  }
  v4 = TokenIL == 0;
  if ( TokenIL >= 0 )
    v4 = v2 < 0x2000;
  LOBYTE(v1) = v4;
  return v1;
}
