/*
 * XREFs of PdcAcquireRwLockExclusive @ 0x18001EB78
 * Callers:
 *     PdcActivationClientActivityRequest @ 0x18001EA14 (PdcActivationClientActivityRequest.c)
 *     ?InternalClose@?$HandleT@UPdcHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800860B0 (-InternalClose@-$HandleT@UPdcHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 *     PdcPortClose @ 0x180086130 (PdcPortClose.c)
 *     PdcpProcessMessageInternal @ 0x1800BBF84 (PdcpProcessMessageInternal.c)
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
