/*
 * XREFs of CoGetApartmentType @ 0x18014BAB2
 * Callers:
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 *     sub_18054902C @ 0x18054902C (sub_18054902C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetApartmentType(APTTYPE *pAptType, APTTYPEQUALIFIER *pAptQualifier)
{
  return __imp_CoGetApartmentType(pAptType, pAptQualifier);
}
