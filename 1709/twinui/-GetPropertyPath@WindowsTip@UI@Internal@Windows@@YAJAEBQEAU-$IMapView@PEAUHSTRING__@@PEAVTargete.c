/*
 * XREFs of ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803FA168
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetPropertyPath(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  __int64 v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  HRESULT v10; // eax
  Windows::Services::TargetedContent::ITargetedContentValue *ptr; // rbx
  HRESULT v12; // eax
  HSTRING__ *v13; // rcx
  HSTRING__ *hstr; // rax
  unsigned __int8 hasKey[8]; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HString hstringValue; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> targetedContentValue; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *strRef; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  *stringValue = 0LL;
  strRef = fieldName;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v20,
    (const wchar_t **)&strRef,
    (Microsoft::WRL::Details::Dummy)stringValue);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *))(**(_QWORD **)properties + 64LL))(
         *properties,
         *(_QWORD *)(v5 + 24),
         hasKey);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( hasKey[0] )
    {
      targetedContentValue.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const wchar_t **)&strRef, v8);
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> *))(**(_QWORD **)properties + 48LL))(
              *properties,
              *(_QWORD *)(v9 + 24),
              &targetedContentValue);
      v7 = v10;
      if ( v10 >= 0 )
      {
        hstringValue.hstr_ = 0LL;
        ptr = targetedContentValue.ptr_;
        WindowsDeleteString(0LL);
        hstringValue.hstr_ = 0LL;
        v12 = ptr->get_Path(ptr, &hstringValue.hstr_);
        v7 = v12;
        if ( v12 >= 0 )
        {
          hstr = hstringValue.hstr_;
          v13 = 0LL;
          hstringValue.hstr_ = 0LL;
          v7 = 0;
          *stringValue = hstr;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x294u,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v12);
          v13 = hstringValue.hstr_;
        }
        WindowsDeleteString(v13);
        hstringValue.hstr_ = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x292u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
    }
    else
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x28Fu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        -2147023728);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Eu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v6);
  }
  return v7;
}
