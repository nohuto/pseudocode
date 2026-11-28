/*
 * XREFs of ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804D2360
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x18009B444 (_GetGrpLog.c)
 */

void __fastcall _ForceReloadSession(struct _GUID *a1)
{
  struct CUADBLog * near *GrpLog; // rax

  GrpLog = GetGrpLog(a1);
  if ( GrpLog )
    *((_DWORD *)GrpLog + 305) = 1;
}
