/*
 * XREFs of ??$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z @ 0x1800642C0
 * Callers:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_LocalFreeCB<_tagpropertykey>(void *p, void *pData)
{
  LocalFree(p);
  return 1LL;
}
