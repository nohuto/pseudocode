/*
 * XREFs of ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z @ 0x1802F46A8
 * Callers:
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802F5004 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1802F5398 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1802F5774 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BroadcastDVRComponent::MakeDefaultAppNotificationFlags(BroadcastDVRComponent *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( *((_BYTE *)this + 384) )
    result = 3LL;
  if ( *((_BYTE *)this + 385) )
    result = (unsigned int)result | 4;
  if ( *((_BYTE *)this + 386) )
    result = (unsigned int)result | 8;
  if ( *((_BYTE *)this + 387) )
    return (unsigned int)result | 0x10;
  return result;
}
