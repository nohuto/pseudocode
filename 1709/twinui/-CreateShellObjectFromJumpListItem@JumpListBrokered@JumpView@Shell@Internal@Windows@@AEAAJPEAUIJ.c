/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x18001AA0C
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18001AAD0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18001B364 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802AEF88 (-CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        Windows::UI::StartScreen::IJumpListItem *jumpListItem,
        IUnknown **result)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT ShellLinkFromArgumentsJumpListItem; // eax
  HRESULT v9; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v11; // rcx
  HRESULT ShellLinkSeparator; // eax
  HRESULT v13; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Windows::UI::StartScreen::JumpListItemKind kind; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+68h] [rbp+38h] BYREF

  v6 = jumpListItem->get_Kind(jumpListItem, &kind);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF1u,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v6);
    return v7;
  }
  if ( kind == JumpListItemKind_Arguments )
  {
    shellLink.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
    ShellLinkFromArgumentsJumpListItem = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
                                           this,
                                           jumpListItem,
                                           &shellLink.ptr_);
    v7 = ShellLinkFromArgumentsJumpListItem;
    if ( ShellLinkFromArgumentsJumpListItem < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF8u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        ShellLinkFromArgumentsJumpListItem);
    }
    else
    {
      v9 = shellLink.ptr_->QueryInterface(shellLink.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0xF9u, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v9);
    }
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
    return v7;
  }
  if ( kind == JumpListItemKind_Separator )
  {
    shellLink.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
    ShellLinkSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkSeparator(
                           v11,
                           jumpListItem,
                           &shellLink.ptr_);
    v7 = ShellLinkSeparator;
    if ( ShellLinkSeparator >= 0 )
    {
      v13 = shellLink.ptr_->QueryInterface(shellLink.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v7 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0xFFu, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xFEu,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        ShellLinkSeparator);
    }
    goto LABEL_6;
  }
  return 2147500033LL;
}
