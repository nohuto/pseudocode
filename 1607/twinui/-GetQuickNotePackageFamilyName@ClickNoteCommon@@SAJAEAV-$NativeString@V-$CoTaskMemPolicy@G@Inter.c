/*
 * XREFs of ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1805B0A3C
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x1805B09B8 (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1805B0AA4 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

__int64 __fastcall ClickNoteCommon::GetQuickNotePackageFamilyName(__int64 a1, __int64 a2)
{
  const wchar_t *DefaultPackageFamilyName; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
  v5 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF20",
         L"PackageFamilyName",
         DefaultPackageFamilyName,
         a1,
         a2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
