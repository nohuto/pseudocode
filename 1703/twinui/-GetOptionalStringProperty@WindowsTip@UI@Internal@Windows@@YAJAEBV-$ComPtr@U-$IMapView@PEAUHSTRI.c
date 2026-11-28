/*
 * XREFs of ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180437254
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1804373E8 (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV-$ComPtr@U-$IMapView@PEAUHSTRING__@@PE.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
        const Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> > *properties,
        const wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  Windows::Internal::UI::WindowsTip::GetStringProperty(properties, fieldName, stringValue);
  return 0LL;
}
