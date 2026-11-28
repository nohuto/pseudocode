/*
 * XREFs of ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x1803F9CA4
 * Callers:
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803F9D78 (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@.c)
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGHPEAH@Z @ 0x1803F9FF0 (-GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericProperty(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        wchar_t *fieldName,
        int *numValue)
{
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> targetedContentValue; // [rsp+20h] [rbp-48h] BYREF
  wchar_t *strRef; // [rsp+28h] [rbp-40h] BYREF
  double value; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  strRef = fieldName;
  targetedContentValue.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const wchar_t **)&strRef, v5);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> *))(**(_QWORD **)properties + 48LL))(
         *properties,
         *(_QWORD *)(v6 + 24),
         &targetedContentValue);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = targetedContentValue.ptr_->get_Number(targetedContentValue.ptr_, &value);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      *numValue = (int)value;
      goto LABEL_7;
    }
    v9 = 671;
  }
  else
  {
    v9 = 669;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v7);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  return v8;
}
