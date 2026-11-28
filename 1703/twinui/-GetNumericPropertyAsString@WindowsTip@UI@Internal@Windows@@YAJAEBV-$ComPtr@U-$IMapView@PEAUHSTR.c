/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGAEAVHString@Wrappers@67@@Z @ 0x180437164
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAH@Z @ 0x180437090 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV-$ComPtr@U-$IMapView@PEAUHSTRING__@@P.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
        const Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> > *properties,
        const wchar_t *stringValue,
        Microsoft::WRL::Wrappers::HString *a3)
{
  HRESULT NumericProperty; // ebx
  unsigned int v5; // edx
  unsigned __int64 v7; // rax
  int numValue; // [rsp+20h] [rbp-38h] BYREF
  wchar_t string[12]; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(properties, (wchar_t *)L"rating", &numValue);
  if ( NumericProperty < 0 )
  {
    v5 = 630;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      NumericProperty);
    return (unsigned int)NumericProperty;
  }
  memset(string, 0, 20);
  NumericProperty = StringCchPrintfW(string, 0xAuLL, L"%d", (unsigned int)numValue);
  if ( NumericProperty < 0 )
  {
    v5 = 633;
    goto LABEL_3;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( string[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    NumericProperty = -2147024362;
LABEL_11:
    v5 = 634;
    goto LABEL_3;
  }
  NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, string, v7);
  if ( NumericProperty < 0 )
    goto LABEL_11;
  return 0LL;
}
