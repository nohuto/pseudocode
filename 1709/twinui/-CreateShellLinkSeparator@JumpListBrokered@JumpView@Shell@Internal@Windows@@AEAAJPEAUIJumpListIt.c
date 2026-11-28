/*
 * XREFs of ?CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802AEF88
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x18001AA0C (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AC8C4 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkSeparator(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        Windows::UI::StartScreen::IJumpListItem *jumpListItem,
        IShellLinkW **result)
{
  int Instance; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  HRESULT v9; // eax
  unsigned int v10; // edx
  IPropertyStore *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  IShellLinkW *v13; // rax
  Microsoft::WRL::ComPtr<IPropertyStore> shellLinkPropertyStore; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int16 v17; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR v18; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::Wrappers::HString groupName; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+98h] [rbp+38h] BYREF

  groupName.hstr_ = (HSTRING__ *)this;
  v16 = -2LL;
  shellLink.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
  Instance = CoCreateInstance(
               &CLSID_ShellLink,
               0LL,
               1u,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (LPVOID *)&shellLink.ptr_);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    shellLinkPropertyStore.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(
           &shellLink,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPropertyStore> >)&shellLinkPropertyStore);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 224;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v7);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLinkPropertyStore);
      goto LABEL_16;
    }
    v17 = 11;
    LOWORD(v18) = -1;
    v7 = shellLinkPropertyStore.ptr_->SetValue(
           shellLinkPropertyStore.ptr_,
           &PKEY_AppUserModel_IsDestListSeparator,
           (const tagPROPVARIANT *)&v17);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 226;
      goto LABEL_7;
    }
    groupName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    groupName.hstr_ = 0LL;
    v9 = jumpListItem->get_GroupName(jumpListItem, (HSTRING__ **)&groupName);
    v6 = v9;
    if ( v9 >= 0 )
    {
      ptr = shellLinkPropertyStore.ptr_;
      StringRawBuffer = WindowsGetStringRawBuffer(groupName.hstr_, 0LL);
      v17 = 31;
      v18 = StringRawBuffer;
      v9 = ptr->SetValue(ptr, &PKEY_AppUserModel_DestListProvidedGroupName, (const tagPROPVARIANT *)&v17);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v13 = shellLink.ptr_;
        shellLink.ptr_ = 0LL;
        *result = v13;
        v6 = 0;
        goto LABEL_14;
      }
      v10 = 231;
    }
    else
    {
      v10 = 230;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v9);
LABEL_14:
    WindowsDeleteString(groupName.hstr_);
    groupName.hstr_ = 0LL;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xDDu,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    Instance);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
  return v6;
}
