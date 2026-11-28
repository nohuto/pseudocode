/*
 * XREFs of IsLocalSystem @ 0x180241C18
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18009CDDC (QueryUserAssocAndVerifyHash.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x18010DF40 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall IsLocalSystem(const WCHAR *a1)
{
  bool v1; // bl
  PSID Sid; // [rsp+20h] [rbp-18h] BYREF

  Sid = 0LL;
  v1 = 0;
  if ( ConvertStringSidToSidW(a1, &Sid) )
    v1 = IsWellKnownSid(Sid, WinLocalSystemSid);
  if ( Sid )
    LocalFree(Sid);
  return v1;
}
