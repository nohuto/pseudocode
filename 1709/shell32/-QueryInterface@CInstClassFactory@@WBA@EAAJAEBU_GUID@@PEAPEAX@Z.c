/*
 * XREFs of ?QueryInterface@CInstClassFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801129E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInstClassFactory::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInstClassFactory::QueryInterface((CInstClassFactory *)(a1 - 16), a2, a3);
}
