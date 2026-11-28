/*
 * XREFs of ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z @ 0x1803F9E78
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z @ 0x1803F99D4 (-GetBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTargete.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        wchar_t *fieldName,
        bool *boolValue)
{
  __int64 v6; // rax
  HRESULT BoolProperty; // ebx
  unsigned int v8; // edx
  unsigned __int8 hasKey[8]; // [rsp+20h] [rbp-58h] BYREF
  wchar_t *v11; // [rsp+28h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v11 = fieldName;
  *boolValue = 0;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v12,
    (const wchar_t **)&v11,
    (Microsoft::WRL::Details::Dummy)boolValue);
  BoolProperty = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *))(**(_QWORD **)properties + 64LL))(
                   *properties,
                   *(_QWORD *)(v6 + 24),
                   hasKey);
  if ( BoolProperty < 0 )
  {
    v8 = 726;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      BoolProperty);
    return (unsigned int)BoolProperty;
  }
  if ( hasKey[0] )
  {
    BoolProperty = Windows::Internal::UI::WindowsTip::GetBoolProperty(properties, fieldName, boolValue);
    if ( BoolProperty < 0 )
    {
      v8 = 729;
      goto LABEL_3;
    }
  }
  return 0LL;
}
