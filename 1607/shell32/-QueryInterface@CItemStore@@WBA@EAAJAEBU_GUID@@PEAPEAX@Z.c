/*
 * XREFs of ?QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CItemStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CItemStore::QueryInterface((CItemStore *)(a1 - 16), a2, a3);
}
