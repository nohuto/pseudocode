/*
 * XREFs of DuplicateToken @ 0x18005E310
 * Callers:
 *     <none>
 * Callees:
 *     DuplicateTokenEx @ 0x18005E340 (DuplicateTokenEx.c)
 */

BOOL __stdcall DuplicateToken(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return DuplicateTokenEx(ExistingTokenHandle, 0xCu, 0LL, ImpersonationLevel, TokenImpersonation, DuplicateTokenHandle);
}
