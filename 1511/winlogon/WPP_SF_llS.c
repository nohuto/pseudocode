/*
 * XREFs of WPP_SF_llS @ 0x14004F7F0
 * Callers:
 *     ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004F5F0 (-WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_llS(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, _WORD *a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  if ( a6 && *a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, 104LL, &v9);
}
