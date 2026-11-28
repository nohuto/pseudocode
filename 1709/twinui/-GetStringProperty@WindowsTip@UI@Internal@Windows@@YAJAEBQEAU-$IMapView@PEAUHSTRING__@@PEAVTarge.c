/*
 * XREFs of ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803FA2E8
 * Callers:
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803FA0AC (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@P.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetStringProperty(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Windows::Services::TargetedContent::ITargetedContentValue *ptr; // rbx
  HRESULT v10; // eax
  HSTRING__ *v11; // rcx
  HSTRING__ *hstr; // rax
  Microsoft::WRL::Wrappers::HString hstringValue; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> targetedContentValue; // [rsp+28h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *stringValue = 0LL;
  targetedContentValue.ptr_ = 0LL;
  strRef = fieldName;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t **)&strRef, v5);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> *))(**(_QWORD **)properties + 48LL))(
         *properties,
         *(_QWORD *)(v6 + 24),
         &targetedContentValue);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ptr = targetedContentValue.ptr_;
    WindowsDeleteString(0LL);
    hstringValue.hstr_ = 0LL;
    v10 = ptr->get_String(ptr, &hstringValue.hstr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      hstr = hstringValue.hstr_;
      v11 = 0LL;
      hstringValue.hstr_ = 0LL;
      v8 = 0;
      *stringValue = hstr;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x25Cu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v10);
      v11 = hstringValue.hstr_;
    }
    WindowsDeleteString(v11);
    hstringValue.hstr_ = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x25Au,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentValue);
  return v8;
}
