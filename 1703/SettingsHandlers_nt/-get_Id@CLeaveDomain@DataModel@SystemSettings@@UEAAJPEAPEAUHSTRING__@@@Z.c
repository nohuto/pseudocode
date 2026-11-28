/*
 * XREFs of ?get_Id@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CLeaveDomain::get_Id(
        SystemSettings::DataModel::CLeaveDomain *this,
        HSTRING *a2)
{
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsCreateStringReference(L"SystemSettings_PCSystem_LeaveOrganization", 0x29u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return WindowsDuplicateString(string, a2);
}
