/*
 * XREFs of LocalOpenCurrentUser @ 0x18006AE00
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalOpenCurrentUser(__int64 a1, __int64 a2, __int64 a3)
{
  return OpenCurrentUserInternal(a1, a2, a3);
}
