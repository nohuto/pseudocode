/*
 * XREFs of ?QueryInterface@CContactCallActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CContactCallActivatedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CContactCallActivatedEventArgs::QueryInterface((CContactCallActivatedEventArgs *)(a1 - 32), a2, a3);
}
