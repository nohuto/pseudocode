/*
 * XREFs of IsShellExecuteExWPresent @ 0x18003F944
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18003FAC0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsShellExecuteExWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180403088 == 1 )
    return 1;
  if ( dword_180403088 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180403088 = 2 - (v1 != 0);
  return result;
}
