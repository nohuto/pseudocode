/*
 * XREFs of WPP_SF_sd @ 0x180409E18
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180407B60 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_sd(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  EtwTraceMessage(Logger, 43LL, WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids, 14LL, a4);
}
