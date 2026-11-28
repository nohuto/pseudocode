/*
 * XREFs of ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18044AC3C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180449078 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18044A674 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18044AA40 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowOfflineWarningDialog(const wchar_t *packageFamilyName)
{
  unsigned int v2; // r9d
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  CMessageDialogHelper *ptr; // rcx
  Microsoft::WRL::ComPtr<CMessageDialogHelper> spDialog; // [rsp+30h] [rbp-228h] BYREF
  wchar_t szTitle[256]; // [rsp+40h] [rbp-218h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x34B4u, szTitle, 256) - 1) > 0xFF )
  {
    v3 = -2147024774;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Eu,
      "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      -2147024774);
    return v3;
  }
  spDialog.ptr_ = 0LL;
  v4 = StorePopup::ShowDialog(szTitle, 0x3459u, 0x3473u, v2, &spDialog);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 65;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v4);
    goto LABEL_9;
  }
  v4 = StorePopup::HandleDialogInput(spDialog.ptr_->_uiButtonIndexClicked, packageFamilyName);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 66;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_9:
  ptr = spDialog.ptr_;
  if ( spDialog.ptr_ )
  {
    spDialog.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v3;
}
