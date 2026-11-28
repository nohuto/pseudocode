/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180012788
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800120E0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180453500 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804535F0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804536D0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x18001281C (_GetGrpLog.c)
 *     _GetAppropriateLog @ 0x1800128BC (_GetAppropriateLog.c)
 *     EncodeRelativePath @ 0x18007F230 (EncodeRelativePath.c)
 */

__int64 __fastcall _GetLogAndEncodedPath(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  int v5; // edi
  __int64 AppropriateLog; // rax
  struct CUADBLog *GrpLog; // rax

  v5 = (int)a3;
  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
  }
  else
  {
    AppropriateLog = GetAppropriateLog(a1, a2);
    GrpLog = (struct CUADBLog *)GetGrpLog(AppropriateLog);
    *a5 = GrpLog;
    if ( GrpLog )
    {
      EncodeRelativePath(v5, 2084, (unsigned int)&unk_1805EC530, 4, (__int64)a2);
      return 1LL;
    }
  }
  return 0LL;
}
