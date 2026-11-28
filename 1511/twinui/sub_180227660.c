/*
 * XREFs of sub_180227660 @ 0x180227660
 * Callers:
 *     sub_18015D870 @ 0x18015D870 (sub_18015D870.c)
 *     sub_18015D880 @ 0x18015D880 (sub_18015D880.c)
 *     sub_18015D890 @ 0x18015D890 (sub_18015D890.c)
 *     sub_18015D8A0 @ 0x18015D8A0 (sub_18015D8A0.c)
 *     sub_18015D8B0 @ 0x18015D8B0 (sub_18015D8B0.c)
 *     sub_18015D8C0 @ 0x18015D8C0 (sub_18015D8C0.c)
 *     sub_18015D8D0 @ 0x18015D8D0 (sub_18015D8D0.c)
 *     sub_18015D8E0 @ 0x18015D8E0 (sub_18015D8E0.c)
 *     sub_18015D8F0 @ 0x18015D8F0 (sub_18015D8F0.c)
 *     sub_18015D900 @ 0x18015D900 (sub_18015D900.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180227660(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, a2);
}
