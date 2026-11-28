/*
 * XREFs of FlushTimerCallbackUserMode @ 0x180488280
 * Callers:
 *     <none>
 * Callees:
 *     EnableFlushTimer @ 0x180488050 (EnableFlushTimer.c)
 *     LookUpTableFlushComplete @ 0x1804885BC (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x1804887AC (LookUpTableFlushPartial.c)
 */

void __fastcall FlushTimerCallbackUserMode(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  if ( *((_BYTE *)a2 + 356) )
  {
    *((_BYTE *)a2 + 356) = 0;
    LookUpTableFlushComplete(a2);
  }
  else
  {
    LookUpTableFlushPartial(a2);
  }
  if ( *((_DWORD *)a2 + 64) )
    EnableFlushTimer(*((_TP_TIMER **)a2 + 43), *((_DWORD *)a2 + 88));
}
