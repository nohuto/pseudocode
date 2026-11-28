/*
 * XREFs of ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180442E04
 * Callers:
 *     ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ @ 0x180442FF0 (-Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x18044290C (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  unsigned int v2; // edi
  __int64 i; // r14
  HRESULT v4; // ebx
  int v5; // eax
  unsigned int v6; // edx
  _FILETIME ftItem; // [rsp+30h] [rbp-228h] BYREF
  _FILETIME ftQueueExpireTime; // [rsp+38h] [rbp-220h] BYREF
  wchar_t szFileTimeRegKeyName[256]; // [rsp+40h] [rbp-218h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  GetSystemTimeAsFileTime(&ftItem);
  ftQueueExpireTime = (_FILETIME)(ftItem.dwLowDateTime
                                + (HIDWORD(*(unsigned __int64 *)&ftItem) << 32)
                                - this->_ullIntervalInHundredNanosecond);
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &ftQueueExpireTime);
  v2 = 0;
  if ( !this->_dwIntervalItemCount )
    return 0LL;
  for ( i = 0LL; ; ++i )
  {
    v4 = StringCchPrintfW(szFileTimeRegKeyName, 0x100uLL, L"ItemTime%d", v2);
    if ( v4 < 0 )
      break;
    if ( v2 >= this->_dwItemCount )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        szFileTimeRegKeyName);
    }
    else
    {
      ftItem = this->_rgItemFileTimes[i];
      v5 = _RegSetKeyValue(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             szFileTimeRegKeyName,
             3u,
             (BYTE *)&ftItem,
             8u);
      v4 = v5;
      if ( v5 > 0 )
        v4 = (unsigned __int16)v5 | 0x80070000;
      if ( v4 < 0 )
      {
        v6 = 149;
        goto LABEL_13;
      }
    }
    if ( ++v2 >= this->_dwIntervalItemCount )
      return 0LL;
  }
  v6 = 144;
LABEL_13:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    v4);
  return (unsigned int)v4;
}
