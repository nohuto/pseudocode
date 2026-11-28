/*
 * XREFs of UtcSysprepGeneralize$catch$0 @ 0x180082BE5
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall UtcSysprepGeneralize_catch_0(wil *a1, wil::details::in1diag3 **a2, unsigned int a3)
{
  int v4; // eax

  v4 = wil::ResultFromCaughtException(a1, a2, a3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      a2[561],
      (void *)0x409,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v4);
  return &loc_180082AC9;
}
