/*
 * XREFs of sub_180352690 @ 0x180352690
 * Callers:
 *     sub_1801643F0 @ 0x1801643F0 (sub_1801643F0.c)
 *     sub_180164400 @ 0x180164400 (sub_180164400.c)
 *     sub_180164410 @ 0x180164410 (sub_180164410.c)
 *     sub_180164420 @ 0x180164420 (sub_180164420.c)
 *     sub_180164430 @ 0x180164430 (sub_180164430.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180352690(DirectUI::ElementProvider *a1, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch((char *)a1 - 16, &stru_1806BAA30, a2, a3);
  if ( result < 0 )
    return DirectUI::ElementProvider::QueryInterface(a1, a2, a3);
  return result;
}
