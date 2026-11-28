/*
 * XREFs of ?IsDefaultExtension@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x18022E3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z @ 0x18022F144 (-_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::IsDefaultExtension(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        bool *result)
{
  HRESULT HasKey; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasExtensionClass; // [rsp+38h] [rbp+10h] BYREF

  *result = 0;
  HasKey = OneCoreContracts::Details::ExtensionInfoStateRepo::_HasKey(this, L"@ExtensionClass", &hasExtensionClass);
  v4 = HasKey;
  if ( HasKey >= 0 )
  {
    v5 = 0LL;
    *result = !hasExtensionClass;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCCu,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      HasKey);
    return v4;
  }
  return v5;
}
