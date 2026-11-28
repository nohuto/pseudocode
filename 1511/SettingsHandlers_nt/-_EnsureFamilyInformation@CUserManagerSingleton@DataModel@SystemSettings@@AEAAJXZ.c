/*
 * XREFs of ?_EnsureFamilyInformation@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7AF0
 * Callers:
 *     ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801F6D54 (-IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_EnsureFamilyInformation(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  unsigned int v1; // ebx
  HSTRING v2; // rbx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  if ( !(_QWORD)xmmword_1803A5950 )
  {
    if ( WindowsCreateStringReference(L"Windows.FamilySafety.Internal.FamilySettings", 0x2Cu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v2 = string;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&xmmword_1803A5950);
    return (unsigned int)RoGetActivationFactory(v2, &GUID_0f2495e9_edd6_46ef_a1f3_36713f4b5114, &xmmword_1803A5950);
  }
  return v1;
}
