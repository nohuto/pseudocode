/*
 * XREFs of BasepIsProcessLongPathAwareByManifest @ 0x1800DEA74
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000BEC0 (KernelBaseDllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

bool BasepIsProcessLongPathAwareByManifest()
{
  char v0; // bl
  WCHAR v2[8]; // [rsp+40h] [rbp-28h] BYREF

  v0 = 0;
  if ( RtlQueryActivationContextApplicationSettings(
         0,
         0LL,
         (PWSTR)L"http://schemas.microsoft.com/SMI/2016/WindowsSettings",
         (PWSTR)L"longPathAware",
         v2,
         8uLL,
         0LL) >= 0 )
    return ((v2[0] - 84) & 0xFFDF) == 0;
  return v0;
}
