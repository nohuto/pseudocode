/*
 * XREFs of ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x1800ED890
 * Callers:
 *     ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800ED7E0 (--$FindEx@UVirtualDesktopGuidFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Micr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGuidFinder::Compare(
        VirtualDesktopGuidFinder *this,
        Microsoft::WRL::ComPtr<IVirtualDesktop> desktop,
        Microsoft::WRL::ComPtr<IVirtualDesktop> __formal)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  _GUID desktopId; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (*((__int64 (__fastcall **)(IVirtualDesktop_vtbl *, _GUID *))desktop.ptr_->QueryInterface + 4))(
         desktop.ptr_->__vftable,
         &desktopId);
  v7 = 0;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v6);
LABEL_5:
    v7 = -1;
    goto LABEL_6;
  }
  v8 = *(_QWORD *)&desktopId.Data1 - *(_QWORD *)&this->guid.Data1;
  if ( *(_QWORD *)&desktopId.Data1 == *(_QWORD *)&this->guid.Data1 )
    v8 = *(_QWORD *)desktopId.Data4 - *(_QWORD *)this->guid.Data4;
  if ( v8 )
    goto LABEL_5;
LABEL_6:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)desktop.ptr_);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)__formal.ptr_);
  return v7;
}
