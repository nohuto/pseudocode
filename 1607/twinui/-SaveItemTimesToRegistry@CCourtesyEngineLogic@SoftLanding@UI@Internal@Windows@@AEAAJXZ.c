/*
 * XREFs of ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180518584
 * Callers:
 *     ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ @ 0x180518730 (-Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18050FF14 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x18051807C (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  unsigned int v2; // ebx
  __int64 i; // rsi
  int v4; // eax
  const unsigned __int16 *v5; // rdx
  unsigned int v6; // ebp
  __int64 v7; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-228h] BYREF
  struct _FILETIME v10; // [rsp+28h] [rbp-220h] BYREF
  WCHAR pszValue[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = (struct _FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                         + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                         - *((_QWORD *)this + 4));
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &v10);
  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    return 0LL;
  for ( i = 0LL; ; i += 8LL )
  {
    v4 = StringCchPrintfW((wchar_t *)pszValue, 256LL, L"ItemTime%d", v2);
    v6 = v4;
    if ( v4 < 0 )
      break;
    if ( v2 >= *((_DWORD *)this + 16) )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        pszValue);
    }
    else
    {
      SystemTimeAsFileTime = *(_FILETIME *)(i + *((_QWORD *)this + 7));
      v4 = SHRegSetFILETIME(*(HKEY *)&SystemTimeAsFileTime, v5, pszValue, (BYTE *)&SystemTimeAsFileTime);
      v6 = v4;
      if ( v4 < 0 )
      {
        v7 = 149LL;
        goto LABEL_11;
      }
    }
    if ( ++v2 >= *((_DWORD *)this + 6) )
      return 0LL;
  }
  v7 = 144LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)v4);
  return v6;
}
