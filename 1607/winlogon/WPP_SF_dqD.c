/*
 * XREFs of WPP_SF_dqD @ 0x1400488B4
 * Callers:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140018BF0 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dqD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_d7086e379df93d810aff1814858b06ce_Traceguids, 29LL, &v5);
}
