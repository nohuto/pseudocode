/*
 * XREFs of ?IsDefaultExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x1802116B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z @ 0x1802122BC (-_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::IsDefaultExtension(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        bool *result)
{
  HRESULT HasKey; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasExtensionClass; // [rsp+38h] [rbp+10h] BYREF

  *result = 0;
  HasKey = OneCoreContracts::Details::ExtensionInfoStateRepo::_HasKey(this, L"@ExtensionClass", &hasExtensionClass);
  v4 = HasKey;
  if ( HasKey >= 0 )
  {
    *result = !hasExtensionClass;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD2u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      HasKey);
    return v4;
  }
}
