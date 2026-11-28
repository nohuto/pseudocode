/*
 * XREFs of IsBlockedFromOpenWithBrowse @ 0x1801EA580
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1800C2740 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(const unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  return (int)OpenHKCRApplicationKey(a1, 6, 0LL, a4) < 0;
}
