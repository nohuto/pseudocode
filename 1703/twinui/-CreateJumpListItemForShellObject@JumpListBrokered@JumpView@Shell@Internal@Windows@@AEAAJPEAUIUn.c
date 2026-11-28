/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802D9E54
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x1800132E0 (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802D7B44 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802D95A0 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802D9BFC (-CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     IPropertyStore_GetBool @ 0x1804AB7A0 (IPropertyStore_GetBool.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        IUnknown *shellObject,
        Windows::UI::StartScreen::IJumpListItem **result)
{
  HRESULT v5; // eax
  const _tagpropertykey *v6; // rdx
  unsigned int v7; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v8; // rcx
  HRESULT JumpListItemForSeparator; // eax
  unsigned int v10; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Windows::Internal::Shell::JumpView::JumpListBrokered *isSeparator; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellLinkW> shellLink; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+68h] [rbp+38h] BYREF

  isSeparator = this;
  shellLink.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
  if ( shellObject->QueryInterface(shellObject, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&shellLink) < 0 )
  {
    v7 = -2147024809;
    goto LABEL_13;
  }
  propertyStore.ptr_ = 0LL;
  v5 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(
         &shellLink,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPropertyStore> >)&propertyStore);
  v7 = v5;
  if ( v5 >= 0 )
  {
    LODWORD(isSeparator) = 0;
    if ( IPropertyStore_GetBool(propertyStore.ptr_, v6, (int *)&isSeparator) >= 0 && (_DWORD)isSeparator )
    {
      JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForSeparator(
                                   v8,
                                   shellLink.ptr_,
                                   result);
      v7 = JumpListItemForSeparator;
      if ( JumpListItemForSeparator >= 0 )
        goto LABEL_11;
      v10 = 370;
    }
    else
    {
      JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
                                   v8,
                                   shellLink.ptr_,
                                   (IPropertyStore **)result);
      v7 = JumpListItemForSeparator;
      if ( JumpListItemForSeparator >= 0 )
        goto LABEL_11;
      v10 = 374;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      JumpListItemForSeparator);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x16Du,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    v5);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellLink);
  return v7;
}
