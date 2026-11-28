/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C0C4
 * Callers:
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BF98 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 *     ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@AEBW4CloseButtonVisibility@@@Z @ 0x18013C02C (--$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@@Details@WRL@Mic.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013C1A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
