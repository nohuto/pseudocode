/*
 * XREFs of sub_180217930 @ 0x180217930
 * Callers:
 *     sub_18015D1D0 @ 0x18015D1D0 (sub_18015D1D0.c)
 *     sub_18015D1E0 @ 0x18015D1E0 (sub_18015D1E0.c)
 *     sub_18015D1F0 @ 0x18015D1F0 (sub_18015D1F0.c)
 *     sub_18015D200 @ 0x18015D200 (sub_18015D200.c)
 *     sub_18015D210 @ 0x18015D210 (sub_18015D210.c)
 *     sub_18015D220 @ 0x18015D220 (sub_18015D220.c)
 *     sub_18015D230 @ 0x18015D230 (sub_18015D230.c)
 *     sub_18015D240 @ 0x18015D240 (sub_18015D240.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180217930(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
