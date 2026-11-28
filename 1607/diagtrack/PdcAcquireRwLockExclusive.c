/*
 * XREFs of PdcAcquireRwLockExclusive @ 0x1800836C8
 * Callers:
 *     PdcPortClose @ 0x180083270 (PdcPortClose.c)
 *     PdcpProcessMessageInternal @ 0x1800835BC (PdcpProcessMessageInternal.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall PdcAcquireRwLockExclusive(__int64 a1)
{
  DWORD result; // eax

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  result = GetCurrentThreadId();
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
