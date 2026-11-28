/*
 * XREFs of LocalOpenClassesRoot @ 0x18005E380
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LocalOpenClassesRoot(__int64 a1, __int64 a2, __int64 a3)
{
  return OpenClassesRootInternal(a1, a2, a3, 0LL);
}
