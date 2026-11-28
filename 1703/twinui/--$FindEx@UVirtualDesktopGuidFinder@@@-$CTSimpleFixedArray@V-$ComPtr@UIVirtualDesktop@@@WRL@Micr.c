/*
 * XREFs of ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800FD880
 * Callers:
 *     ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x1800FD7B0 (-FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x1800FD930 (-Compare@VirtualDesktopGuidFinder@@QEBAHV-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<VirtualDesktopGuidFinder>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper> *this,
        VirtualDesktopGuidFinder *tcompare,
        const Microsoft::WRL::ComPtr<IVirtualDesktop> *t,
        unsigned __int64 *piElem,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *tcompare_0)
{
  unsigned __int64 v9; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+68h] [rbp+20h] BYREF

  *piElem = 0LL;
  v9 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( 1 )
  {
    tcompare_0 = &v11;
    v11.ptr_ = (IAppLayoutItem *)t->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    v12.ptr_ = (IAppLayoutItem *)this->_parray[v9].ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    if ( !VirtualDesktopGuidFinder::Compare(
            tcompare,
            (Microsoft::WRL::ComPtr<IVirtualDesktop>)&v12,
            (Microsoft::WRL::ComPtr<IVirtualDesktop>)&v11) )
      break;
    if ( ++v9 >= this->_celem )
      return 2147647531LL;
  }
  *piElem = v9;
  return 0LL;
}
