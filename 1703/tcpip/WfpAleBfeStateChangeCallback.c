/*
 * XREFs of WfpAleBfeStateChangeCallback @ 0x1C00AE320
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEngineConnect @ 0x1C00AE348 (WfpAleEngineConnect.c)
 */

__int64 __fastcall WfpAleBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  __int64 result; // rax

  v2 = a2 - 2;
  if ( !v2 )
    return WfpAleEngineDisconnect();
  if ( v2 == 1 )
    return WfpAleEngineConnect();
  return result;
}
