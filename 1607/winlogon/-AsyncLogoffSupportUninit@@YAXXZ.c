/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140028824
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_14008FFB8 )
  {
    dword_14008FFB8 = 0;
    while ( dword_14009030C )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( hWaitHandle )
    {
      RtlDeregisterWait(hWaitHandle);
      CloseHandle(g_hLogoffEvent);
    }
    RtlDeleteCriticalSection(&s_LogoffThreadCritSec);
    memset_0(&s_LogoffThreadCritSec, 0, sizeof(s_LogoffThreadCritSec));
  }
  hToken = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_74946dc945cf34c2d9be769597a1c02b_Traceguids);
  }
}
