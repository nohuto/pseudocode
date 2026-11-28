/*
 * XREFs of ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803F9F34
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803F9AA8 (-GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTa.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        const wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  __int64 v5; // rax
  HRESULT ImagePathProperty; // ebx
  unsigned int v7; // edx
  unsigned __int8 hasKey[8]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v10; // [rsp+28h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v10 = L"tile";
  *stringValue = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v10, (Microsoft::WRL::Details::Dummy)stringValue);
  ImagePathProperty = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *))(**(_QWORD **)properties + 64LL))(
                        *properties,
                        *(_QWORD *)(v5 + 24),
                        hasKey);
  if ( ImagePathProperty < 0 )
  {
    v7 = 642;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      ImagePathProperty);
    return (unsigned int)ImagePathProperty;
  }
  if ( hasKey[0] )
  {
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty(
                          properties,
                          (wchar_t *)L"tile",
                          stringValue);
    if ( ImagePathProperty < 0 )
    {
      v7 = 645;
      goto LABEL_3;
    }
  }
  return 0LL;
}
