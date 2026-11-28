/*
 * XREFs of sub_18025D358 @ 0x18025D358
 * Callers:
 *     sub_18025CA78 @ 0x18025CA78 (sub_18025CA78.c)
 *     sub_18025D278 @ 0x18025D278 (sub_18025D278.c)
 * Callees:
 *     <none>
 */

LSTATUS sub_18025D358()
{
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumUrl");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchICPTitle");
  return RegDeleteKeyValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
           (LPCWSTR)L"ConnectedSearchTOUUrl");
}
