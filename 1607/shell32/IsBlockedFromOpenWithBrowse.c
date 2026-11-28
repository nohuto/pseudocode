/*
 * XREFs of IsBlockedFromOpenWithBrowse @ 0x1802A2100
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180020ABC (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 */

_BOOL8 __fastcall IsBlockedFromOpenWithBrowse(const WCHAR *a1)
{
  return (int)OpenHKCRApplicationKey(a1, 6, 0LL) < 0;
}
