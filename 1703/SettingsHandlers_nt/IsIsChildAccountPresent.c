/*
 * XREFs of IsIsChildAccountPresent @ 0x18003F870
 * Callers:
 *     ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1802287EC (-CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18003FAC0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsIsChildAccountPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180403078 == 1 )
    return 1;
  if ( dword_180403078 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_180403078 = 2 - (v1 != 0);
  return result;
}
