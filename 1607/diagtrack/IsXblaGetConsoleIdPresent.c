/*
 * XREFs of IsXblaGetConsoleIdPresent @ 0x180051C74
 * Callers:
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18003E1CC (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180051D10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsXblaGetConsoleIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801CEA08 == 1 )
    return 1;
  if ( dword_1801CEA08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801CEA08 = 2 - (v1 != 0);
  return result;
}
