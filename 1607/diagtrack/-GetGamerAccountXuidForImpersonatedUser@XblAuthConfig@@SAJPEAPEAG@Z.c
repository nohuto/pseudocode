/*
 * XREFs of ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004D3B8
 * Callers:
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009A064 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18008B7F0 (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 */

LSTATUS __fastcall XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(unsigned __int16 **a1)
{
  LSTATUS result; // eax
  LSTATUS ValueW; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int16 pvData[32]; // [rsp+50h] [rbp-58h] BYREF

  result = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    pcbData = 64;
    ValueW = RegGetValueW(phkResult, L"SOFTWARE\\Microsoft\\XboxLive", L"Xuid", 2u, 0LL, pvData, &pcbData);
    RegCloseKey(phkResult);
    if ( ValueW )
    {
      if ( ValueW > 0 )
        return (unsigned __int16)ValueW | 0x80070000;
      return ValueW;
    }
    else
    {
      return XblAuthConfig::ProcessHeapStringDup(a1, pvData);
    }
  }
  return result;
}
