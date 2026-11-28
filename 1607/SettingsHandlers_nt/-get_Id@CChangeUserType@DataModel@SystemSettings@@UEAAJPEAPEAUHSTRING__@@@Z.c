/*
 * XREFs of ?get_Id@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18006D128 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CChangeUserType::get_Id(
        SystemSettings::DataModel::CChangeUserType *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_Users_ChangeUserType");
  return WindowsDuplicateString(*v3, a2);
}
