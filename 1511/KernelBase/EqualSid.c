/*
 * XREFs of EqualSid @ 0x180052F20
 * Callers:
 *     EqualDomainSid @ 0x180052780 (EqualDomainSid.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800BCFF0 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualSid(pSid1, pSid2);
}
