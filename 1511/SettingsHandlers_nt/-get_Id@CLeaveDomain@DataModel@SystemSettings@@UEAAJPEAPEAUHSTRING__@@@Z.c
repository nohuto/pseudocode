/*
 * XREFs of ?get_Id@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019B4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$?0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z @ 0x180196F30 (--$-0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CLeaveDomain::get_Id(
        SystemSettings::DataModel::CLeaveDomain *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_PCSystem_LeaveOrganization");
  return WindowsDuplicateString(*v3, a2);
}
