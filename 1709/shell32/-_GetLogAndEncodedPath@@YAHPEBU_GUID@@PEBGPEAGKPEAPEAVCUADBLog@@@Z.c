/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180075748
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800C5820 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180455EB0 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180455FA0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180456080 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18007597C (EncodeRelativePath.c)
 *     _GetGrpLog @ 0x180075BB8 (_GetGrpLog.c)
 *     _GetAppropriateLog @ 0x180075C60 (_GetAppropriateLog.c)
 */

__int64 __fastcall _GetLogAndEncodedPath(
        const struct _GUID *a1,
        unsigned __int16 *a2,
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
      EncodeRelativePath(v5, 2084, (int)&dword_1805EF5E0, 4, a2);
      return 1LL;
    }
  }
  return 0LL;
}
