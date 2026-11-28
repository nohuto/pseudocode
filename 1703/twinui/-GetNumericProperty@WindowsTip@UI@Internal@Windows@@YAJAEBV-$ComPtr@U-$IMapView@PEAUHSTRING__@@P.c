/*
 * XREFs of ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAH@Z @ 0x180437090
 * Callers:
 *     ??$GetNumericPropertyAsEnum@W4SoftLandingOptions@SoftLanding@UI@Internal@Windows@@@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAW4SoftLandingOptions@SoftLanding@123@@Z @ 0x180434D28 (--$GetNumericPropertyAsEnum@W4SoftLandingOptions@SoftLanding@UI@Internal@Windows@@@WindowsTip@UI.c)
 *     ??$GetNumericPropertyAsEnum@W4SoftLandingTemplateType@SoftLanding@UI@Internal@Windows@@@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAW4SoftLandingTemplateType@SoftLanding@123@@Z @ 0x180434D84 (--$GetNumericPropertyAsEnum@W4SoftLandingTemplateType@SoftLanding@UI@Internal@Windows@@@WindowsT.c)
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGAEAVHString@Wrappers@67@@Z @ 0x180437164 (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBV-$ComPtr@U-$IMapView@PEAUHSTR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericProperty(
        const Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> > *properties,
        wchar_t *fieldName,
        int *numValue)
{
  Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *ptr; // rbx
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
  ptr = properties->ptr_;
  targetedContentValue.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const wchar_t **)&strRef, v5);
  v7 = ptr->Lookup(ptr, *(HSTRING__ **)(v6 + 24), &targetedContentValue.ptr_);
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
    v9 = 611;
  }
  else
  {
    v9 = 609;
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
