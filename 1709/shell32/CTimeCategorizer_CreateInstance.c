/*
 * XREFs of CTimeCategorizer_CreateInstance @ 0x18020C5F0
 * Callers:
 *     <none>
 * Callees:
 *     CTypeListCategorizer_CreateInstance @ 0x18020C61C (CTypeListCategorizer_CreateInstance.c)
 */

__int64 __fastcall CTimeCategorizer_CreateInstance(__int64 a1, IID *riid, void **ppv)
{
  return CTypeListCategorizer_CreateInstance((struct _tagpropertykey *)&PKEY_DateModified, 1, riid, ppv);
}
