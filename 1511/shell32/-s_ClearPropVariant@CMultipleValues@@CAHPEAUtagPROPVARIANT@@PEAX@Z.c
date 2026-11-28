/*
 * XREFs of ?s_ClearPropVariant@CMultipleValues@@CAHPEAUtagPROPVARIANT@@PEAX@Z @ 0x180525470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::s_ClearPropVariant(struct tagPROPVARIANT *a1, void *a2)
{
  PropVariantClear(a1);
  return 1LL;
}
