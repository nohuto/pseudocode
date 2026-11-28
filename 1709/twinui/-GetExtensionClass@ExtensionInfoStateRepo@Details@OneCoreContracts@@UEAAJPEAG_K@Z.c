/*
 * XREFs of ?GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x180210DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18021218C (-_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z @ 0x1802122BC (-_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::GetExtensionClass(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        wchar_t *result,
        unsigned __int64 resultLength)
{
  HRESULT v5; // ebx
  unsigned __int64 v7; // rdx
  wchar_t *v8; // rcx
  __int64 v9; // r8
  wchar_t v10; // ax
  HRESULT HasKey; // eax
  HRESULT HstringValue; // eax
  const wchar_t *StringRawBuffer; // rax
  HRESULT v14; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool hasExtensionClass; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::HString extensionClass; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( resultLength - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( resultLength )
      *result = 0;
  }
  else
  {
    v7 = resultLength;
    v8 = result;
    v5 = 0;
    if ( !resultLength )
      goto LABEL_11;
    v9 = 2147483646 - resultLength;
    while ( v9 + v7 )
    {
      v10 = *(wchar_t *)((char *)v8 + (char *)pszStatus - (char *)result);
      if ( !v10 )
        break;
      *v8++ = v10;
      if ( !--v7 )
        goto LABEL_11;
    }
    if ( !v7 )
    {
LABEL_11:
      --v8;
      v5 = -2147024774;
    }
    *v8 = 0;
  }
  if ( v5 >= 0 )
  {
    extensionClass.hstr_ = 0LL;
    HasKey = OneCoreContracts::Details::ExtensionInfoStateRepo::_HasKey(this, L"@ExtensionClass", &hasExtensionClass);
    v5 = HasKey;
    if ( HasKey >= 0 )
    {
      if ( hasExtensionClass )
      {
        WindowsDeleteString(extensionClass.hstr_);
        extensionClass.hstr_ = 0LL;
        HstringValue = OneCoreContracts::Details::ExtensionInfoStateRepo::_GetHstringValue(
                         this,
                         L"@ExtensionClass",
                         &extensionClass.hstr_);
        v5 = HstringValue;
        if ( HstringValue >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(extensionClass.hstr_, 0LL);
          v14 = StringCchCopyW(result, resultLength, StringRawBuffer);
          v5 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xEEu,
              "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
              v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xEDu,
            "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
            HstringValue);
        }
      }
      else
      {
        v5 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEAu,
        "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
        HasKey);
    }
    WindowsDeleteString(extensionClass.hstr_);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE6u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v5);
  }
  return (unsigned int)v5;
}
