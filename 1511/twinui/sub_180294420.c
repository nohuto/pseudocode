/*
 * XREFs of sub_180294420 @ 0x180294420
 * Callers:
 *     sub_1801616B0 @ 0x1801616B0 (sub_1801616B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180294420(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.DevicePickerExperienceManager", 0x3Fu, a2);
}
