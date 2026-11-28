/*
 * XREFs of sub_180570C70 @ 0x180570C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180570C70(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.UI.Core.ImmersiveCoreWindowFactory", 0x2Au, a2);
}
