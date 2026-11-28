/*
 * XREFs of CreateStreamOnHGlobal @ 0x18014BDD2
 * Callers:
 *     sub_18054DAC4 @ 0x18054DAC4 (sub_18054DAC4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateStreamOnHGlobal(HGLOBAL hGlobal, BOOL fDeleteOnRelease, LPSTREAM *ppstm)
{
  return __imp_CreateStreamOnHGlobal(hGlobal, fDeleteOnRelease, ppstm);
}
