/*
 * XREFs of ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180076470
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x180076398 (-RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtual.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x1800762E4 (-_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BACF0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::AddVirtualDesktop(
        CVirtualDesktopCollection *this,
        IVirtualDesktop **ppNewDesktop)
{
  CVirtualDesktopFactory *ptr; // rbx
  HRESULT (__fastcall *CreateVirtualDesktop)(IVirtualDesktopFactory *, const _GUID *, void **); // rax
  int VirtualDesktop; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  IVirtualDesktop *v12; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+40h] [rbp+8h] BYREF

  if ( ppNewDesktop )
    *ppNewDesktop = 0LL;
  spDesktop.ptr_ = 0LL;
  ptr = (CVirtualDesktopFactory *)this->_spDesktopFactory.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  CreateVirtualDesktop = ptr->CreateVirtualDesktop;
  if ( (char *)CreateVirtualDesktop == (char *)CVirtualDesktopFactory::CreateVirtualDesktop )
    VirtualDesktop = CVirtualDesktopFactory::CreateVirtualDesktop(
                       ptr,
                       &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                       (void **)&spDesktop.ptr_);
  else
    VirtualDesktop = CreateVirtualDesktop(ptr, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&spDesktop.ptr_);
  v7 = VirtualDesktop;
  if ( VirtualDesktop < 0 )
  {
    v10 = VirtualDesktop;
    v11 = 56;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v10);
    goto LABEL_10;
  }
  v8 = CVirtualDesktopCollection::_AddDesktop(this, spDesktop.ptr_);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 57;
    goto LABEL_14;
  }
  if ( ppNewDesktop )
  {
    v12 = spDesktop.ptr_;
    spDesktop.ptr_ = 0LL;
    *ppNewDesktop = v12;
  }
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
  return v7;
}
