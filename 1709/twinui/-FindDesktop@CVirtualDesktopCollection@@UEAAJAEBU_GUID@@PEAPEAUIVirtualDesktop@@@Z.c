/*
 * XREFs of ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x1800ED710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800ED7E0 (--$FindEx@UVirtualDesktopGuidFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Micr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::FindDesktop(
        CVirtualDesktopCollection *this,
        VirtualDesktopGuidFinder *desktopId,
        IAppLayoutItem **ppDesktop)
{
  __int64 v4; // rax
  CCoSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,ComPtrCompareHelper> *p_rgDesktops; // rsi
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spUniversalDesktop; // rbx
  unsigned __int64 v9; // [rsp+20h] [rbp-58h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> t; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 iElement[2]; // [rsp+38h] [rbp-40h] BYREF
  VirtualDesktopGuidFinder search; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  iElement[1] = -2LL;
  *ppDesktop = 0LL;
  v4 = *(_QWORD *)&desktopId->guid.Data1 - *(_QWORD *)&c_universalDesktopId_0.Data1;
  if ( *(_QWORD *)&desktopId->guid.Data1 == *(_QWORD *)&c_universalDesktopId_0.Data1 )
    v4 = *(_QWORD *)desktopId->guid.Data4 - *(_QWORD *)c_universalDesktopId_0.Data4;
  if ( v4 )
  {
    search = *desktopId;
    t.ptr_ = 0LL;
    p_rgDesktops = &this->_rgDesktops;
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<VirtualDesktopGuidFinder>(
           &this->_rgDesktops,
           &search,
           &t,
           iElement,
           v9);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&t);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        v6);
      return (unsigned int)v6;
    }
    p_spUniversalDesktop = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&p_rgDesktops->_parray[iElement[0]];
  }
  else
  {
    p_spUniversalDesktop = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spUniversalDesktop;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spUniversalDesktop);
  *ppDesktop = p_spUniversalDesktop->ptr_;
  return 0LL;
}
