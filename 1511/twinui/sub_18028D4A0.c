/*
 * XREFs of sub_18028D4A0 @ 0x18028D4A0
 * Callers:
 *     sub_180160BE0 @ 0x180160BE0 (sub_180160BE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18028D4A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.CortanaExperienceManager", 0x3Au, a2);
}
