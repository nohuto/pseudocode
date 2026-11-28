/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBV?$ComPtr@U?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180436E0C
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(
        const Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> > *properties,
        const wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *ptr; // rbx
  __int64 v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *v9; // rbx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // eax
  Windows::Services::TargetedContent::Internal::ITargetedContentFilePathInternal *v14; // rbx
  HRESULT v15; // eax
  HSTRING__ *v16; // rcx
  HSTRING__ *hstr; // rax
  unsigned __int8 hasKey[8]; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HString path; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::ITargetedContentFilePathInternal> contentFilePath; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> targetedContentValue; // [rsp+38h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  *stringValue = 0LL;
  ptr = properties->ptr_;
  strRef = L"imageFile";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v24,
    (const wchar_t **)&strRef,
    (Microsoft::WRL::Details::Dummy)stringValue);
  v7 = ptr->HasKey(ptr, *(HSTRING__ **)(v6 + 24), hasKey);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( hasKey[0] )
    {
      targetedContentValue.ptr_ = 0LL;
      v9 = properties->ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const wchar_t **)&strRef, v10);
      v12 = v9->Lookup(v9, *(HSTRING__ **)(v11 + 24), &targetedContentValue.ptr_);
      v8 = v12;
      if ( v12 >= 0 )
      {
        contentFilePath.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentFilePath);
        v13 = targetedContentValue.ptr_->QueryInterface(
                targetedContentValue.ptr_,
                &GUID_c766afef_ffdc_40be_8294_2297ae97f9c4,
                (void **)&contentFilePath);
        v8 = v13;
        if ( v13 >= 0 )
        {
          path.hstr_ = 0LL;
          v14 = contentFilePath.ptr_;
          WindowsDeleteString(0LL);
          path.hstr_ = 0LL;
          v15 = v14->get_FilePath(v14, &path.hstr_);
          v8 = v15;
          if ( v15 >= 0 )
          {
            hstr = path.hstr_;
            v16 = 0LL;
            path.hstr_ = 0LL;
            v8 = 0;
            *stringValue = hstr;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x247u,
              "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v15);
            v16 = path.hstr_;
          }
          WindowsDeleteString(v16);
          path.hstr_ = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x245u,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentFilePath);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x243u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
    }
    else
    {
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x240u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        -2147023728);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23Fu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7);
  }
  return v8;
}
