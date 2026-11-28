/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x18014DDA0
 * Callers:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x18014DDBC (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
