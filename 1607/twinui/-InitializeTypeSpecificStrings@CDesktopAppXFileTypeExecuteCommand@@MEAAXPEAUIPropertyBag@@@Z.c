/*
 * XREFs of ?InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1802C4240
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1802DDF20 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopAppXFileTypeExecuteCommand::InitializeTypeSpecificStrings(
        CDesktopAppXFileTypeExecuteCommand *this,
        struct IPropertyBag *a2)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rax
  const WCHAR *v5; // rax
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  string = 0LL;
  LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
    this,
    a2,
    L"MultiSelectModel",
    0xAuLL,
    (struct Microsoft::WRL::Wrappers::HString *)&string);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(L"single", -1, StringRawBuffer, -1, 1) == 2 )
  {
    *((_DWORD *)this + 50) = 0;
  }
  else
  {
    v4 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(L"player", -1, v4, -1, 1) == 2 )
    {
      *((_DWORD *)this + 50) = 2;
    }
    else
    {
      v5 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(L"document", -1, v5, -1, 1) == 2 )
        *((_DWORD *)this + 50) = 1;
    }
  }
  WindowsDeleteString(string);
}
