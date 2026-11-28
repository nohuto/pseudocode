/*
 * XREFs of GetCurrentProcess_0 @ 0x18000E8CE
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18020B560 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
