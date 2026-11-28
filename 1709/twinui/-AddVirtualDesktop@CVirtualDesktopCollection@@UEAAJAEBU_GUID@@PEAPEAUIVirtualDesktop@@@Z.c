/*
 * XREFs of ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180446120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x18002191C (-_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::AddVirtualDesktop(
        CVirtualDesktopCollection *this,
        const _GUID *guidDesktop,
        IVirtualDesktop **ppNewDesktop)
{
  IVirtualDesktopFactory *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  IVirtualDesktop *v10; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+50h] [rbp+8h] BYREF

  if ( ppNewDesktop )
    *ppNewDesktop = 0LL;
  spDesktop.ptr_ = 0LL;
  ptr = this->_spDesktopFactory.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  v7 = ptr->CreateVirtualDesktop(ptr, guidDesktop, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&spDesktop.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 66;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v7);
    goto LABEL_11;
  }
  v7 = CVirtualDesktopCollection::_AddDesktop(this, spDesktop.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 67;
    goto LABEL_7;
  }
  if ( ppNewDesktop )
  {
    v10 = spDesktop.ptr_;
    spDesktop.ptr_ = 0LL;
    *ppNewDesktop = v10;
  }
  v8 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  return v8;
}
