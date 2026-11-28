/*
 * XREFs of ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x1800FD930
 * Callers:
 *     ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800FD880 (--$FindEx@UVirtualDesktopGuidFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Micr.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x1800666C0 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGuidFinder::Compare(
        VirtualDesktopGuidFinder *this,
        Microsoft::WRL::ComPtr<IVirtualDesktop> desktop,
        Microsoft::WRL::ComPtr<IVirtualDesktop> __formal)
{
  IVirtualDesktop_vtbl *v6; // rcx
  __int64 (__fastcall *v7)(CVirtualDesktop *, _GUID *); // rax
  HRESULT ID; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  _GUID desktopId; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v6 = desktop.ptr_->__vftable;
  v7 = (__int64 (__fastcall *)(CVirtualDesktop *, _GUID *))*((_QWORD *)desktop.ptr_->QueryInterface + 4);
  if ( v7 == CVirtualDesktop::GetID )
    ID = CVirtualDesktop::GetID((CVirtualDesktop *)v6, &desktopId);
  else
    ID = v7((CVirtualDesktop *)v6, &desktopId);
  v9 = 0;
  if ( ID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      ID);
LABEL_7:
    v9 = -1;
    goto LABEL_8;
  }
  v10 = *(_QWORD *)&desktopId.Data1 - *(_QWORD *)&this->guid.Data1;
  if ( *(_QWORD *)&desktopId.Data1 == *(_QWORD *)&this->guid.Data1 )
    v10 = *(_QWORD *)desktopId.Data4 - *(_QWORD *)this->guid.Data4;
  if ( v10 )
    goto LABEL_7;
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)desktop.ptr_);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)__formal.ptr_);
  return v9;
}
