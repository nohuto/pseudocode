/*
 * XREFs of ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1800DD080
 * Callers:
 *     <none>
 * Callees:
 *     ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x1804ADC88 (-DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z.c)
 */

HDDEDATA __fastcall DDECallback(UINT wType, UINT wFmt, HCONV hConv, HSZ hsz1, HSZ hsz2, HDDEDATA hData)
{
  UINT v7; // ecx
  UINT v8; // ecx
  UINT v9; // ecx
  int v10; // ecx

  if ( wType > 0x8072 )
  {
    if ( wType == 32962 )
      DDE_HandleDisconnect(hConv);
    return 0LL;
  }
  if ( wType == 32882 )
    return DDE_HandleConnectConfirm(hConv);
  v7 = wType - 4194;
  if ( !v7 )
  {
    if ( (hsz1 != g_hszTopic || hsz2 != g_hszService)
      && (hsz1 != g_hszAppProps || hsz2 != g_hszShell && hsz2 != g_hszFolders) )
    {
      return 0LL;
    }
    return (HDDEDATA)0x8000;
  }
  v8 = v7 - 4174;
  if ( !v8 )
  {
    if ( hsz1 != g_hszTopic && hsz1 != g_hszAppProps )
      return 0LL;
    return DDE_HandleRequest(hsz2, hConv);
  }
  v9 = v8 - 50;
  if ( !v9 )
    return DDE_HandleWildConnects();
  v10 = v9 - 7982;
  if ( !v10 )
    return (HDDEDATA)0x8000;
  if ( v10 != 64 )
    return 0LL;
  return HandleDDEExecute(hData, hConv);
}
