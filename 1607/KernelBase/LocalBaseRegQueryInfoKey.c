/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x18002E35C
 * Callers:
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x18006B460 (RegQueryInfoKeyA.c)
 * Callees:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800CB620 (BaseRegQueryInfoKeyOldInternal.c)
 */

__int64 __fastcall LocalBaseRegQueryInfoKey(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  return BaseRegQueryInfoKeyOldInternal(a1, a5, a6, a7, a8, a9, a10);
}
