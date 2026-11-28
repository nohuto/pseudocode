/*
 * XREFs of ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180395F00
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002E510 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::MonitorAdded(CGlobalRudeWindowManager *this, IImmersiveMonitor *__formal)
{
  const char *v2; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(
      (CGlobalRudeWindowManager *)((char *)this - 104),
      (RecalculateRudeWindowsReason)5,
      0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x15Eu,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v2);
  }
  return result;
}
