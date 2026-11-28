/*
 * XREFs of sub_1804FCB20 @ 0x1804FCB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804FCB20(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.SplashScreen", 0x30u, a2);
}
