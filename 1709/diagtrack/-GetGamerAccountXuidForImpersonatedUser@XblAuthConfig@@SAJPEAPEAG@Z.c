/*
 * XREFs of ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180070A04
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007114C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180071C10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18004913C (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 */

LSTATUS __fastcall XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(unsigned __int16 **a1)
{
  LSTATUS result; // eax
  LSTATUS ValueW; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-60h] BYREF
  size_t pvData[8]; // [rsp+50h] [rbp-58h] BYREF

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
