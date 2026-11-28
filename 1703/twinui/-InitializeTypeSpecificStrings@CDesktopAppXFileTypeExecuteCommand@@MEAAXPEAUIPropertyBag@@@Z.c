/*
 * XREFs of ?InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1801BC040
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1801D7960 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopAppXFileTypeExecuteCommand::InitializeTypeSpecificStrings(
        CDesktopAppXFileTypeExecuteCommand *this,
        IPropertyBag *propertyBag)
{
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v4; // rax
  const wchar_t *v5; // rax
  Microsoft::WRL::Wrappers::HString multiSelectModelHString; // [rsp+60h] [rbp+18h] BYREF

  multiSelectModelHString.hstr_ = 0LL;
  LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
    this,
    propertyBag,
    L"MultiSelectModel",
    0xAuLL,
    &multiSelectModelHString);
  StringRawBuffer = WindowsGetStringRawBuffer(multiSelectModelHString.hstr_, 0LL);
  if ( CompareStringOrdinal(L"single", -1, StringRawBuffer, -1, 1) == 2 )
  {
    this->m_multiSelectModel = Single;
  }
  else
  {
    v4 = WindowsGetStringRawBuffer(multiSelectModelHString.hstr_, 0LL);
    if ( CompareStringOrdinal(L"player", -1, v4, -1, 1) == 2 )
    {
      this->m_multiSelectModel = Player;
    }
    else
    {
      v5 = WindowsGetStringRawBuffer(multiSelectModelHString.hstr_, 0LL);
      if ( CompareStringOrdinal(L"document", -1, v5, -1, 1) == 2 )
        this->m_multiSelectModel = Document;
    }
  }
  WindowsDeleteString(multiSelectModelHString.hstr_);
}
