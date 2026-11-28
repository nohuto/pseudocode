/*
 * XREFs of ?RemoveVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18047FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800CCD8C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::RemoveVirtualDesktop(
        CVirtualDesktopCollection *this,
        IAppLayoutItem *pRemove)
{
  HRESULT v3; // ebx
  CCoSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,ComPtrCompareHelper> *p_rgDesktops; // rdi
  const ComPtrCompareHelper *v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 celem; // r8
  IVirtualDesktopPersistence *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 tcompare; // [rsp+60h] [rbp+18h] BYREF

  if ( this->_rgDesktops._celem == 1 )
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Au,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      -2147019873);
    return (unsigned int)v3;
  }
  v11.ptr_ = pRemove;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  p_rgDesktops = &this->_rgDesktops;
  v3 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
         &this->_rgDesktops,
         v6,
         (const Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v11,
         &tcompare);
  if ( v3 >= 0 )
  {
    v7 = tcompare;
    if ( tcompare < this->_rgDesktops._celem )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&p_rgDesktops->_parray[tcompare]);
      celem = this->_rgDesktops._celem;
      if ( v7 != celem - 1 )
        memmove(&p_rgDesktops->_parray[v7], &p_rgDesktops->_parray[v7 + 1], 8 * (celem - v7) - 8);
      --this->_rgDesktops._celem;
      v3 = 0;
    }
    else
    {
      v3 = -2147316575;
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v11);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v3);
    return (unsigned int)v3;
  }
  ptr = this->_spPersistence.ptr_;
  if ( ptr )
    ptr->VirtualDesktopCollectionChanged(ptr, this);
  return 0LL;
}
