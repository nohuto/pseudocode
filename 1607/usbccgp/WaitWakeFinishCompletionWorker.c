/*
 * XREFs of WaitWakeFinishCompletionWorker @ 0x1C0013DF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 */

void __fastcall WaitWakeFinishCompletionWorker(char *Context)
{
  int v2; // edx

  WPP_RECORDER_SF_(*((_QWORD *)Context + 172), 4, 3, 25, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  if ( Context[1370] )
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
