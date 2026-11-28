/*
 * XREFs of ?RuntimeClassInitialize@CJsonSerializer@@QEAAJXZ @ 0x1802216B0
 * Callers:
 *     ??$MakeAndInitialize@VCJsonSerializer@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJsonSerializer@@@Z @ 0x180208890 (--$MakeAndInitialize@VCJsonSerializer@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJsonSerializer@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802215D4 (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

__int64 __fastcall CJsonSerializer::RuntimeClassInitialize(CJsonSerializer *this)
{
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> *p_spJsonStatics; // rbx
  Microsoft::WRL::Wrappers::HStringReference v3; // [rsp+20h] [rbp-38h] BYREF

  v3.hstr_ = 0LL;
  p_spJsonStatics = &this->_spJsonStatics;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v3,
    RuntimeClass_Windows_Data_Json_JsonValue,
    0x1Cu,
    0x1Bu);
  return Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
           v3.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> >)p_spJsonStatics);
}
