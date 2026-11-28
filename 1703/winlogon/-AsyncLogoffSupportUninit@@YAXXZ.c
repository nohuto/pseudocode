/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140002F6C
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_140097348 )
  {
    dword_140097348 = 0;
    while ( dword_1400976D4 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( phNewWaitObject )
    {
      RtlDeregisterWait(phNewWaitObject);
      CloseHandle(g_hLogoffEvent);
    }
    RtlDeleteCriticalSection(&s_LogoffThreadCritSec);
    memset_0(&s_LogoffThreadCritSec, 0, sizeof(s_LogoffThreadCritSec));
  }
  hToken = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
  }
}
