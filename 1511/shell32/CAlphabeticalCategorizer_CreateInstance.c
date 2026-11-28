/*
 * XREFs of CAlphabeticalCategorizer_CreateInstance @ 0x18025C870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAlphabeticalCategorizer_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return CAlphaCategorizer_Create((struct _tagpropertykey *)&PKEY_ItemNameDisplay, a2, a3);
}
