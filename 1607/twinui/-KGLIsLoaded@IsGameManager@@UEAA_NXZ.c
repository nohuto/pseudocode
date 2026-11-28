/*
 * XREFs of ?KGLIsLoaded@IsGameManager@@UEAA_NXZ @ 0x180154180
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091CCC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsGameManager::KGLIsLoaded(IsGameManager *this)
{
  return *((_QWORD *)this + 3) != 0LL;
}
