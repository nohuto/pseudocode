/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B59B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRefCountedCriticalSection::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRefCountedCriticalSection::QueryInterface((CRefCountedCriticalSection *)(a1 - 8), a2, a3);
}
