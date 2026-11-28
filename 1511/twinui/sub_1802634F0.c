/*
 * XREFs of sub_1802634F0 @ 0x1802634F0
 * Callers:
 *     sub_18015E980 @ 0x18015E980 (sub_18015E980.c)
 *     sub_18015E990 @ 0x18015E990 (sub_18015E990.c)
 *     sub_18015E9A0 @ 0x18015E9A0 (sub_18015E9A0.c)
 *     sub_18015E9B0 @ 0x18015E9B0 (sub_18015E9B0.c)
 *     sub_18015E9C0 @ 0x18015E9C0 (sub_18015E9C0.c)
 *     sub_18015F810 @ 0x18015F810 (sub_18015F810.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802634F0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::Foundation::Collections::IObservableVector", 0x33u, a2);
}
