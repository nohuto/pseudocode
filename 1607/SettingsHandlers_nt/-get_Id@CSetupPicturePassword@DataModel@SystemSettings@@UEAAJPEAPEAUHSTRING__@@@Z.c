/*
 * XREFs of ?get_Id@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021B410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z @ 0x1801C803C (--$-0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CSetupPicturePassword::get_Id(
        SystemSettings::DataModel::CSetupPicturePassword *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_Users_SetupPicturePassword");
  return WindowsDuplicateString(*v3, a2);
}
