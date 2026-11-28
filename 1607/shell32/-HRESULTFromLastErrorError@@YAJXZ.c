/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x18052E7B8
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x180075484 (ResourceStringFindAndSizeEx.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x18052E80C (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x18052E798 (-GetLastErrorError@@YAKXZ.c)
 */

DWORD HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
