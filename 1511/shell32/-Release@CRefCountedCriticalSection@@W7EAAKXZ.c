/*
 * XREFs of ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x180177600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRefCountedCriticalSection::Release(__int64 a1)
{
  return CRefCountedCriticalSection::Release((CRefCountedCriticalSection *)(a1 - 8));
}
