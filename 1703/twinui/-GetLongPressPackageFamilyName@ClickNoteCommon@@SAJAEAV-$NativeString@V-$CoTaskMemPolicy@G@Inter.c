/*
 * XREFs of ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804E7A94
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803D2B90 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1804E7B44 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

__int64 __fastcall ClickNoteCommon::GetLongPressPackageFamilyName(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *packageFamilyName,
        bool *isOverridden)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
         L"PackageFamilyName",
         pszStatus,
         packageFamilyName,
         isOverridden);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x179u, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v2);
  return v3;
}
