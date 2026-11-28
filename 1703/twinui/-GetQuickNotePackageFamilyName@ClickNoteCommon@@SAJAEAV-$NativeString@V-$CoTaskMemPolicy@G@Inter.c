/*
 * XREFs of ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804E7AE4
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1803D3570 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x1804E7A6C (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1804E7B44 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

__int64 __fastcall ClickNoteCommon::GetQuickNotePackageFamilyName(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *packageFamilyName,
        bool *isOverridden)
{
  const wchar_t *DefaultPackageFamilyName; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
  v5 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF20",
         L"PackageFamilyName",
         DefaultPackageFamilyName,
         packageFamilyName,
         isOverridden);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x14Au, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v5);
  return v6;
}
