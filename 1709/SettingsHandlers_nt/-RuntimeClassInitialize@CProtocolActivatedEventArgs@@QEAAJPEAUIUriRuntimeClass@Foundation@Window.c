/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18022B010
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x18022AF90 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180178594 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1801A5050 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  __int64 result; // rax
  __int64 *v5; // rbx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v7; // [rsp+40h] [rbp+18h] BYREF

  result = Windows::Internal::String::Initialize(this + 42, &PreviousValue, 0);
  if ( (int)result >= 0 )
  {
    v5 = (__int64 *)(this + 41);
    v6 = 2;
    v7 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             v5,
             (__int64)&GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
             &v7,
             &v6);
  }
  return result;
}
