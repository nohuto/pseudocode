/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803E0064
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x1800324EC (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803DDB50 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803DF7A4 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803DFE04 (-CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     IPropertyStore_GetBool @ 0x180576A04 (IPropertyStore_GetBool.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct IUnknown *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int JumpListItemForSeparator; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  Windows::Internal::Shell::JumpView::JumpListBrokered *v12; // [rsp+50h] [rbp+20h] BYREF
  struct IShellLinkW *v13; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v12 = this;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellLinkW **))a2->QueryInterface)(
         a2,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v13) < 0 )
  {
    v7 = -2147024809;
    goto LABEL_13;
  }
  v14 = 0LL;
  JumpListItemForSeparator = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&v13, &v14);
  v7 = JumpListItemForSeparator;
  if ( JumpListItemForSeparator < 0 )
  {
    v8 = 365LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)JumpListItemForSeparator);
    goto LABEL_11;
  }
  LODWORD(v12) = 0;
  if ( (int)IPropertyStore_GetBool(v14, v6, &v12) >= 0 && (_DWORD)v12 )
  {
    JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForSeparator(
                                 v9,
                                 v13,
                                 a3);
    v7 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v8 = 370LL;
      goto LABEL_10;
    }
  }
  else
  {
    JumpListItemForSeparator = Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments(
                                 v9,
                                 v13,
                                 a3);
    v7 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v8 = 374LL;
      goto LABEL_10;
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
