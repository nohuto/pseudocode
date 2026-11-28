/*
 * XREFs of ?QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CChangeNotify::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CChangeNotify::QueryInterface((CChangeNotify *)(a1 - 8), a2, a3);
}
