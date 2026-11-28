/*
 * XREFs of ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x1800FC640
 * Callers:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180076010 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView(
        CVirtualDesktopForegroundPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop **ppDesktop)
{
  IVirtualDesktopCollection *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  IObjectArray *v10; // rbx
  HRESULT v11; // eax
  unsigned int v13; // edx
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int uCount; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spDesktops; // [rsp+88h] [rbp+48h] BYREF

  *ppDesktop = 0LL;
  spDesktops.ptr_ = 0LL;
  ptr = this->_spDesktopCollection.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktops);
  v7 = ptr->GetAsArray(ptr, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&spDesktops.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = 171;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v7);
    goto LABEL_8;
  }
  v7 = spDesktops.ptr_->GetCount(spDesktops.ptr_, &uCount);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = 174;
    goto LABEL_11;
  }
  v9 = 0;
  if ( uCount )
  {
    while ( 1 )
    {
      spDesktop.ptr_ = 0LL;
      v10 = spDesktops.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
      v11 = v10->GetAt(v10, v9, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&spDesktop.ptr_);
      v8 = v11;
      if ( v11 < 0 )
        break;
      if ( this->_spVisibilityPolicy.ptr_->IsVisible(this->_spVisibilityPolicy.ptr_, pView, spDesktop.ptr_) )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDesktop);
        *ppDesktop = spDesktop.ptr_;
        v8 = 0;
        goto LABEL_14;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
      if ( ++v9 >= uCount )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB2u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v11);
LABEL_14:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  }
  else
  {
LABEL_7:
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB5u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      -2147023728);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktops);
  return v8;
}
