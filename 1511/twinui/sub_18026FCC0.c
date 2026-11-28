/*
 * XREFs of sub_18026FCC0 @ 0x18026FCC0
 * Callers:
 *     sub_18015F850 @ 0x18015F850 (sub_18015F850.c)
 *     sub_18015F860 @ 0x18015F860 (sub_18015F860.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18026FCC0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::UI::Xaml::Data::ICustomPropertyProvider", 0x30u, a2);
}
