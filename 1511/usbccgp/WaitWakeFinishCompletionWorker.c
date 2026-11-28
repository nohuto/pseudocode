/*
 * XREFs of WaitWakeFinishCompletionWorker @ 0x1C00122C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 */

void __fastcall WaitWakeFinishCompletionWorker(char *Context)
{
  int v2; // edx

  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 25, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
  if ( Context[1362] )
  {
    if ( *((_DWORD *)Context + 144) != 2 )
    {
      FinishWaitWakeCompletionForFunctionSuspend(Context);
      return;
    }
    v2 = -1073741536;
  }
  else
  {
    v2 = 0;
  }
  CompleteAllPdoWaitWakeIrps(Context, v2);
}
