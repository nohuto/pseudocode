/*
 * XREFs of EqualSid @ 0x18005CE30
 * Callers:
 *     EqualDomainSid @ 0x180077FD0 (EqualDomainSid.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800BD560 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 *     RunningInSystem @ 0x1800C9BB8 (RunningInSystem.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualSid(pSid1, pSid2);
}
