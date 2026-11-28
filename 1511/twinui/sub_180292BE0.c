/*
 * XREFs of sub_180292BE0 @ 0x180292BE0
 * Callers:
 *     sub_1801615F0 @ 0x1801615F0 (sub_1801615F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180292BE0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, a2);
}
