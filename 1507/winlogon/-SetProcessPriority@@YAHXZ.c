/*
 * XREFs of ?SetProcessPriority@@YAHXZ @ 0x14001175C
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  HANDLE CurrentThread; // rax
  CMachine *v3; // rcx
  __int64 v4; // rdx

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v4 = 17LL;
    goto LABEL_8;
  }
  CurrentThread = GetCurrentThread();
  if ( SetThreadPriority(CurrentThread, 2) )
    return 1LL;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = 18LL;
LABEL_8:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
  }
  return 0LL;
}
