/*
 * XREFs of ?MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z @ 0x180342D00
 * Callers:
 *     ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z @ 0x18041E100 (-s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveMultimonHelpers::MonitorDisplayRectCompare(
        ImmersiveMultimonHelpers *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)this
                        + (*((_DWORD *)this + 2) - *(_DWORD *)this) / 2
                        - (a2->right - a2->left) / 2
                        - a2->left);
  if ( !(_DWORD)result )
    return (unsigned int)(*((_DWORD *)this + 1)
                        + (*((_DWORD *)this + 3) - *((_DWORD *)this + 1)) / 2
                        - (a2->bottom - a2->top) / 2
                        - a2->top);
  return result;
}
