/*
 * XREFs of LocalOpenClassesRoot @ 0x18001F9C0
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LocalOpenClassesRoot(__int64 a1, __int64 a2, __int64 a3)
{
  return OpenClassesRootInternal(a1, a2, a3, 0LL);
}
