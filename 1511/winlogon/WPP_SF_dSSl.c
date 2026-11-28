/*
 * XREFs of WPP_SF_dSSl @ 0x140044DF8
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dSSl(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, _WORD *a6)
{
  __int64 v6; // rdx
  __int64 v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF

  v10 = a4;
  v6 = -1LL;
  if ( a6 && *a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
  }
  if ( a5 && *a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids, 19LL, &v10);
}
