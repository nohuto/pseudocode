/*
 * XREFs of ?get_Id@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019B400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CJoinCloudDomain::get_Id(
        SystemSettings::DataModel::CJoinCloudDomain *this,
        HSTRING *a2)
{
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsCreateStringReference(L"SystemSettings_PCSystem_JoinCloudDomain", 0x27u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return WindowsDuplicateString(string, a2);
}
