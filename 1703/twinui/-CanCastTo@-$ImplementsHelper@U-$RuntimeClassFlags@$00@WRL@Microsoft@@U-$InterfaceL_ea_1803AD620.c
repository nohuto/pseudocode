/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803AD620
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B7DD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$IVectorView@PEAUIPickerFileType@_ea_1803B7DD0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B7F50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$IVector@PEAUIPickerFileType@Pickers@Storage@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r10

  if ( InlineIsEqualGUID(riid, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_58d1dedc_7fc2_5e64_a5b9_0fa43f4f3023) )
      *v8 = v10 + 8;
    else
      return (unsigned int)-2147467262;
    return v9;
  }
}
