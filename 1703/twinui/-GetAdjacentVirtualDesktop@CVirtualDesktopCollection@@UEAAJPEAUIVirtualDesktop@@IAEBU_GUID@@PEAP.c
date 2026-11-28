/*
 * XREFs of ?GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAPEAX@Z @ 0x180076530
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@@Z @ 0x180067D70 (-RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtual.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180075ED4 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076790 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800CCD8C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopCollection::GetAdjacentVirtualDesktop(
        CVirtualDesktopCollection *this,
        IVirtualDesktop *pReference,
        unsigned int uDirection,
        const _GUID *riid,
        void **ppv)
{
  void **v7; // r14
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  bool fRTL; // bl
  unsigned __int64 v12; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  unsigned int v16; // ebx
  unsigned int v18; // edx
  CCoSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,ComPtrCompareHelper> *p_rgDesktops; // rsi
  const ComPtrCompareHelper *v20; // rdx
  HRESULT v21; // edi
  unsigned __int64 v22; // rcx
  HRESULT v23; // eax
  unsigned __int64 v24; // [rsp+20h] [rbp-28h]
  unsigned __int64 iElement[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  iElement[1] = -2LL;
  v7 = ppv;
  *ppv = 0LL;
  v8 = uDirection - 3;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v16 = -2147024809;
          v18 = 103;
          goto LABEL_19;
        }
        fRTL = 0;
      }
      else
      {
        fRTL = 1;
      }
    }
    else
    {
      fRTL = !this->_fRTL;
    }
  }
  else
  {
    fRTL = this->_fRTL;
  }
  if ( !pReference )
  {
    if ( fRTL )
      v12 = 0LL;
    else
      v12 = this->_rgDesktops._celem - 1;
    ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_rgDesktops._parray[v12].ptr_;
    QueryInterface = ptr->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    ptr,
                    riid,
                    v7);
    else
      Interface = QueryInterface(ptr, riid, v7);
    v16 = Interface;
    if ( Interface >= 0 )
      return v16;
    v18 = 109;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v16);
    return v16;
  }
  ppv = (void **)&pReference->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppv);
  p_rgDesktops = &this->_rgDesktops;
  v21 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          &this->_rgDesktops,
          v20,
          (const Microsoft::WRL::ComPtr<IVirtualDesktop> *)&ppv,
          iElement,
          v24);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&ppv);
  if ( v21 >= 0 )
  {
    v22 = iElement[0] + (fRTL ? 1LL : -1LL);
    ppv = 0LL;
    if ( v22 >= p_rgDesktops->_celem )
    {
      v16 = -2147316575;
    }
    else
    {
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktop> *)&ppv,
        &p_rgDesktops->_parray[v22]);
      v23 = (*(__int64 (__fastcall **)(void **, const _GUID *, void **))*ppv)(ppv, riid, v7);
      v16 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x76u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
          v23);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&ppv);
    return v16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x71u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    v21);
  return (unsigned int)v21;
}
