/*
 * XREFs of ?GetCurrentSessionId@@YAKXZ @ 0x18029A3FC
 * Callers:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x180065EA0 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x1803063E0 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 GetCurrentSessionId(void)
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+20h] [rbp-18h] BYREF

  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  return pSessionId;
}
