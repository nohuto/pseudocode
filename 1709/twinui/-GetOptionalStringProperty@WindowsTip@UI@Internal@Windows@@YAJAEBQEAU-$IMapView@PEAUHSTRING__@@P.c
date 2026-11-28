/*
 * XREFs of ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803FA0AC
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803FA2E8 (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarge.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        const wchar_t *fieldName,
        HSTRING__ **stringValue)
{
  __int64 v6; // rax
  HRESULT StringProperty; // ebx
  unsigned int v8; // edx
  unsigned __int8 hasKey[8]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v11; // [rsp+28h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v11 = fieldName;
  *stringValue = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11, (Microsoft::WRL::Details::Dummy)stringValue);
  StringProperty = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *))(**(_QWORD **)properties + 64LL))(
                     *properties,
                     *(_QWORD *)(v6 + 24),
                     hasKey);
  if ( StringProperty < 0 )
  {
    v8 = 615;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      StringProperty);
    return (unsigned int)StringProperty;
  }
  if ( hasKey[0] )
  {
    StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty(properties, fieldName, stringValue);
    if ( StringProperty < 0 )
    {
      v8 = 618;
      goto LABEL_3;
    }
  }
  return 0LL;
}
