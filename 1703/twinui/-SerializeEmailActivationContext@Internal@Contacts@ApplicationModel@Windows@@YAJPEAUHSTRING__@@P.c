/*
 * XREFs of ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x180245024
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x180244DA0 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x180245898 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180245920 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
        HSTRING__ *hstrEmail,
        HSTRING__ **phstrActivationContext)
{
  int v4; // ebx
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  Windows::ApplicationModel::Contacts::Internal::JsonSerializer serializer; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+30h] [rbp-38h] BYREF

  *phstrActivationContext = 0LL;
  serializer = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize(&serializer);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v9,
      (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextEmail,
      v5);
    v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           &serializer,
           *(HSTRING__ **)(v6 + 24),
           hstrEmail);
    if ( v4 >= 0 )
      v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(&serializer, phstrActivationContext);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer._spJsonValueStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
  return (unsigned int)v4;
}
