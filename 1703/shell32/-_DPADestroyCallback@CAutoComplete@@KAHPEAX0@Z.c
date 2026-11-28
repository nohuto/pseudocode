/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800F6330
 * Callers:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x1800F6344 (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
