/*
 * XREFs of ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18002B970
 * Callers:
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18002B5B0 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LSTATUS __fastcall CDefaultRegistry::GetString(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *pvData,
        unsigned int a6)
{
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF

  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    pcbData = 2 * a6;
    result = RegGetValueW(a2, a3, a4, 2u, 0LL, pvData, &pcbData);
  }
  if ( result )
  {
    if ( a6 )
      *pvData = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
