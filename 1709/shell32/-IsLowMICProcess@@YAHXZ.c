/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x18008E4B0
 * Callers:
 *     SHCreateLocalServer @ 0x18008DE50 (SHCreateLocalServer.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18008DFBC (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1802E413C (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1802E4B24 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18040B3DC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     GetTokenIL @ 0x18008E530 (GetTokenIL.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  unsigned int v2; // esi
  __int64 v3; // rcx
  int TokenIL; // edi
  bool v5; // zf
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  v7 = 0;
  v2 = 0;
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(v3), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v7);
    CloseHandle(TokenHandle);
    v2 = v7;
  }
  v5 = TokenIL == 0;
  if ( TokenIL >= 0 )
    v5 = v2 < 0x2000;
  LOBYTE(v1) = v5;
  return v1;
}
