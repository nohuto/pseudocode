/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x180585AF4
 * Callers:
 *     GetModuleResourceData @ 0x180585B24 (GetModuleResourceData.c)
 *     ResourceStringFindAndSizeEx @ 0x180585D20 (ResourceStringFindAndSizeEx.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x180585AD4 (-GetLastErrorError@@YAKXZ.c)
 */

DWORD HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
