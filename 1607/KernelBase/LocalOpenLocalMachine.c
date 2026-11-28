/*
 * XREFs of LocalOpenLocalMachine @ 0x18002E350
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalOpenLocalMachine(__int64 a1, __int64 a2, __int64 a3)
{
  return OpenLocalMachineInternal(a1, a2, a3);
}
