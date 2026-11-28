/*
 * XREFs of ?s_BeginProcessing@CETWListener@@CAKPEAX@Z @ 0x1805B0750
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CETWListener::s_BeginProcessing(ULONG64 *a1)
{
  ProcessTrace(a1, 1u, 0LL, 0LL);
  CZeroInitNew::operator delete(a1);
  return 0LL;
}
