/*
 * XREFs of LocalOpenUsers @ 0x180064D40
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalOpenUsers(__int64 a1, __int64 a2, __int64 a3)
{
  return OpenUsersInternal(a1, a2, a3);
}
