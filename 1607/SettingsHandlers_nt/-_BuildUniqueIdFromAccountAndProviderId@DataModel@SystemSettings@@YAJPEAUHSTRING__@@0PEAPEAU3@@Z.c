/*
 * XREFs of ?_BuildUniqueIdFromAccountAndProviderId@DataModel@SystemSettings@@YAJPEAUHSTRING__@@0PEAPEAU3@@Z @ 0x1801DB8D8
 * Callers:
 *     ?_GetUniqueIdOfWebAccount@DataModel@SystemSettings@@YAJPEAUIWebAccount@Credentials@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1801DB9AC (-_GetUniqueIdOfWebAccount@DataModel@SystemSettings@@YAJPEAUIWebAccount@Credentials@Security@Wind.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::_BuildUniqueIdFromAccountAndProviderId(
        HSTRING string1,
        HSTRING string2,
        HSTRING *newString,
        HSTRING *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  HSTRING newStringa; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string2a; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *newString = 0LL;
  WindowsDeleteString(0LL);
  newStringa = 0LL;
  string2a = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"_", 2u, 1u);
  v7 = WindowsConcatString(string1, string2a, &newStringa);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 75LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  v7 = WindowsConcatString(newStringa, string2, newString);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 76LL;
    goto LABEL_5;
  }
LABEL_6:
  WindowsDeleteString(newStringa);
  return v8;
}
