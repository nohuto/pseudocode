/*
 * XREFs of sub_18020D8D0 @ 0x18020D8D0
 * Callers:
 *     sub_18015CAC0 @ 0x18015CAC0 (sub_18015CAC0.c)
 *     sub_18015CAD0 @ 0x18015CAD0 (sub_18015CAD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020D8D0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
