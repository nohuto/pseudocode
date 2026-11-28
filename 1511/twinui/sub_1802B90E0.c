/*
 * XREFs of sub_1802B90E0 @ 0x1802B90E0
 * Callers:
 *     sub_1801623B0 @ 0x1801623B0 (sub_1801623B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802B90E0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1806B3F40, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1806215E0, riid, ppv);
  return result;
}
