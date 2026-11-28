/*
 * XREFs of LocalBaseRegQueryValue @ 0x18002DD60
 * Callers:
 *     RegQueryValueExA @ 0x18002B820 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LocalBaseRegQueryValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return BaseRegQueryValueInternal(a1, a2, a3, a4, a5, a6);
}
