/*
 * XREFs of IsShellExecuteExWPresent @ 0x180019B4C
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180080F98 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180019A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsShellExecuteExWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803B64A8 == 1 )
    return 1;
  if ( dword_1803B64A8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L">@", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803B64A8 = 2 - (v1 != 0);
  return result;
}
