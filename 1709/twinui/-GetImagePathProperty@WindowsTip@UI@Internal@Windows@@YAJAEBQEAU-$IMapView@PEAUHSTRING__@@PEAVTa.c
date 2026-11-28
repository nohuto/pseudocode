/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803F9AA8
 * Callers:
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803F9F34 (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  Windows::Services::TargetedContent::Internal::ITargetedContentFilePathInternal *ptr; // rbx
  HRESULT v11; // eax
  HSTRING__ *v12; // rcx
  HSTRING__ *hstr; // rax
  Microsoft::WRL::Wrappers::HString path; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::ITargetedContentFilePathInternal> contentFilePath; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> targetedContentValue; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *strRef; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  *stringValue = 0LL;
  targetedContentValue.ptr_ = 0LL;
  strRef = fieldName;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const wchar_t **)&strRef, v5);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> *))(**(_QWORD **)properties + 48LL))(
         *properties,
         *(_QWORD *)(v6 + 24),
         &targetedContentValue);
  v8 = v7;
  if ( v7 >= 0 )
  {
    contentFilePath.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentFilePath);
    v9 = targetedContentValue.ptr_->QueryInterface(
           targetedContentValue.ptr_,
           &GUID_c766afef_ffdc_40be_8294_2297ae97f9c4,
           (void **)&contentFilePath);
    v8 = v9;
    if ( v9 >= 0 )
    {
      ptr = contentFilePath.ptr_;
      WindowsDeleteString(0LL);
      path.hstr_ = 0LL;
      v11 = ptr->get_FilePath(ptr, &path.hstr_);
      v8 = v11;
      if ( v11 >= 0 )
      {
        hstr = path.hstr_;
        v12 = 0LL;
        path.hstr_ = 0LL;
        v8 = 0;
        *stringValue = hstr;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x277u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v11);
        v12 = path.hstr_;
      }
      WindowsDeleteString(v12);
      path.hstr_ = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x275u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentFilePath);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x273u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  return v8;
}
