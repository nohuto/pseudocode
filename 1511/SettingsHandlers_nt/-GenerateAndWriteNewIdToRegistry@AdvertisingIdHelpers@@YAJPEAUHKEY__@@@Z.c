/*
 * XREFs of ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1802133B0
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJ_N@Z @ 0x1802132F8 (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GenerateNewId@AdvertisingIdHelpers@@YAJPEAGI@Z @ 0x180213438 (-GenerateNewId@AdvertisingIdHelpers@@YAJPEAGI@Z.c)
 */

LSTATUS __fastcall AdvertisingIdHelpers::GenerateAndWriteNewIdToRegistry(
        HKEY hKey,
        unsigned __int16 *a2,
        unsigned int a3)
{
  LSTATUS result; // eax
  BYTE Data[80]; // [rsp+30h] [rbp-68h] BYREF

  result = AdvertisingIdHelpers::GenerateNewId((AdvertisingIdHelpers *)Data, a2, a3);
  if ( result >= 0 )
  {
    result = RegSetValueExW(hKey, L"Id", 0, 1u, Data, 0x42u);
    if ( result )
    {
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
