/*
 * XREFs of GetCurrentThread_0 @ 0x18000E9F0
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18020B560 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
