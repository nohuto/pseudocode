/*
 * XREFs of ?_GetDwordValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAK@Z @ 0x18022EF78
 * Callers:
 *     ?GetVelocityFeatureId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAK@Z @ 0x18022DDD0 (-GetVelocityFeatureId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAK@Z.c)
 *     ?IsTestExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x18022E570 (-IsTestExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18022F014 (-_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::_GetDwordValue(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        const wchar_t *attribute,
        unsigned int *result)
{
  HRESULT HstringValue; // eax
  unsigned int v7; // ebx
  const wchar_t *StringRawBuffer; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString value; // [rsp+48h] [rbp+20h] BYREF

  value.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  value.hstr_ = 0LL;
  HstringValue = OneCoreContracts::Details::ExtensionInfoStateRepo::_GetHstringValue(this, attribute, &value.hstr_);
  v7 = HstringValue;
  if ( HstringValue >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(value.hstr_, 0LL);
    *result = wcstol(StringRawBuffer, 0LL, 10);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Bu,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      HstringValue);
  }
  WindowsDeleteString(value.hstr_);
  return v7;
}
