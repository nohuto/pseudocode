/*
 * XREFs of ??$GetNumericPropertyAsEnum@W4SoftLandingTemplateType@SoftLanding@UI@Internal@Windows@@@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAW4SoftLandingTemplateType@SoftLanding@123@@Z @ 0x180434D84
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAH@Z @ 0x180437090 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV-$ComPtr@U-$IMapView@PEAUHSTRING__@@P.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsEnum<enum Windows::Internal::UI::SoftLanding::SoftLandingTemplateType>(
        const Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> > *properties,
        const wchar_t *enumValue,
        Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *a3)
{
  HRESULT NumericProperty; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  const wchar_t *numValue; // [rsp+38h] [rbp+10h] BYREF

  numValue = enumValue;
  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(properties, L"template", (int *)&numValue);
  v5 = NumericProperty;
  if ( NumericProperty >= 0 )
  {
    *a3 = (int)numValue;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26Du,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      NumericProperty);
    return v5;
  }
}
