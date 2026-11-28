/*
 * XREFs of PdcAcquireRwLockExclusive @ 0x1801981A0
 * Callers:
 *     PdcNotificationClientRegister @ 0x180197E8C (PdcNotificationClientRegister.c)
 *     PdcNotificationClientUnregister @ 0x1805812E0 (PdcNotificationClientUnregister.c)
 *     PdcpNotificationClientCallback @ 0x1805813A0 (PdcpNotificationClientCallback.c)
 *     PdcPortClose @ 0x180581530 (PdcPortClose.c)
 *     PdcpProcessMessageInternal @ 0x18058190C (PdcpProcessMessageInternal.c)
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
