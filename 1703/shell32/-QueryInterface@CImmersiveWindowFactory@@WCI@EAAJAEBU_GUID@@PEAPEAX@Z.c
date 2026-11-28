/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveWindowFactory::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CImmersiveWindowFactory::QueryInterface((CImmersiveWindowFactory *)(a1 - 40), a2, a3);
}
