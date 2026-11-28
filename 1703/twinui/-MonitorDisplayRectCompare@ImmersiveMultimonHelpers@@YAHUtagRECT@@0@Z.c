/*
 * XREFs of ?MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z @ 0x180245D70
 * Callers:
 *     ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z @ 0x180311380 (-s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveMultimonHelpers::MonitorDisplayRectCompare(
        const tagRECT *rcMonitor1,
        const tagRECT *rcMonitor2)
{
  __int64 result; // rax

  result = (unsigned int)(rcMonitor1->left
                        + (rcMonitor1->right - rcMonitor1->left) / 2
                        - (rcMonitor2->right - rcMonitor2->left) / 2
                        - rcMonitor2->left);
  if ( !(_DWORD)result )
    return (unsigned int)(rcMonitor1->top
                        + (rcMonitor1->bottom - rcMonitor1->top) / 2
                        - (rcMonitor2->bottom - rcMonitor2->top) / 2
                        - rcMonitor2->top);
  return result;
}
