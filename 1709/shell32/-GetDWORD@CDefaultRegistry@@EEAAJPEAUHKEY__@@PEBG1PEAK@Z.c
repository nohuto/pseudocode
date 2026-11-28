/*
 * XREFs of ?GetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18002B8F0
 * Callers:
 *     ?GetVisiblePinCapacity@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x18002B4C0 (-GetVisiblePinCapacity@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LSTATUS __fastcall CDefaultRegistry::GetDWORD(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *pvData)
{
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+40h] [rbp-18h] BYREF

  pcbData = 4;
  result = RegGetValueW(a2, a3, a4, 0x10u, 0LL, pvData, &pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
