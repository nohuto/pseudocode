/*
 * XREFs of ?GetActivatableClassId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18022F014 (-_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::GetActivatableClassId(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        wchar_t *result,
        unsigned __int64 resultLength)
{
  HRESULT HstringValue; // eax
  unsigned int v7; // ebx
  const wchar_t *StringRawBuffer; // rax
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString acid; // [rsp+48h] [rbp+20h] BYREF

  acid.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  acid.hstr_ = 0LL;
  HstringValue = OneCoreContracts::Details::ExtensionInfoStateRepo::_GetHstringValue(
                   this,
                   L"@ActivatableClassId",
                   &acid.hstr_);
  v7 = HstringValue;
  if ( HstringValue >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(acid.hstr_, 0LL);
    v9 = StringCchCopyW(result, resultLength, StringRawBuffer);
    v7 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xF1u, "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h", v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF0u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      HstringValue);
  }
  WindowsDeleteString(acid.hstr_);
  return v7;
}
