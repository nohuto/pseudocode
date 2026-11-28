/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803F9D78
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180081528 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x1803F9CA4 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        const wchar_t *stringValue,
        Microsoft::WRL::Wrappers::HString *a3)
{
  HRESULT NumericProperty; // ebx
  unsigned int v5; // edx
  unsigned __int64 v7; // rax
  UINT32 v8; // r8d
  int numValue; // [rsp+20h] [rbp-38h] BYREF
  wchar_t string[12]; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(properties, (wchar_t *)L"rating", &numValue);
  if ( NumericProperty < 0 )
  {
    v5 = 702;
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
    v5 = 705;
    goto LABEL_3;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( string[v7] );
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = v7;
  NumericProperty = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v7 <= 0xFFFFFFFF )
    NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, string, v8);
  if ( NumericProperty < 0 )
  {
    v5 = 706;
    goto LABEL_3;
  }
  return 0LL;
}
