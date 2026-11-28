/*
 * XREFs of sub_180351510 @ 0x180351510
 * Callers:
 *     sub_180164370 @ 0x180164370 (sub_180164370.c)
 *     sub_180164380 @ 0x180164380 (sub_180164380.c)
 *     sub_180164390 @ 0x180164390 (sub_180164390.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180351510(DirectUI::ElementProvider *a1, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch((char *)a1 - 16, &stru_1806BA9D8, a2, a3);
  if ( result < 0 )
    return DirectUI::ElementProvider::QueryInterface(a1, a2, a3);
  return result;
}
