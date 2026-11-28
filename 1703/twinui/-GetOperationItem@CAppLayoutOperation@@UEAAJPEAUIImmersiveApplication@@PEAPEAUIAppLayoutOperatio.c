/*
 * XREFs of ?GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperationItem@@@Z @ 0x1804E1890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VCAppLayoutOperationItemFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutOperationItemFinderByApplication@@AEBV?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E136C (--$FindEx@VCAppLayoutOperationItemFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayo.c)
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804E2B50 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetOperationItem(
        CAppLayoutOperation *this,
        IAppLayoutItem *pImmApp,
        IAppLayoutOperationItem **ppOpItem)
{
  int OperationItemList; // ebx
  const Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v7; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v8; // rbx
  IAppLayoutOperationItem *ptr; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 iOpItem; // [rsp+68h] [rbp+20h] BYREF

  *ppOpItem = 0LL;
  OperationItemList = CAppLayoutOperation::_GenerateOperationItemList((CAppLayoutOperation *)((char *)this - 8));
  if ( OperationItemList >= 0 )
  {
    v12.ptr_ = 0LL;
    v11.ptr_ = pImmApp;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    OperationItemList = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByApplication>(
                          (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgAnimationData._celemCapacity,
                          (const CAppLayoutOperationItemFinderByApplication *)&v11,
                          v7,
                          &iOpItem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( OperationItemList >= 0 )
    {
      v8 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(this->_rgAnimationData._celemCapacity + 8 * iOpItem);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8);
      ptr = (IAppLayoutOperationItem *)v8->ptr_;
      OperationItemList = 0;
      *ppOpItem = ptr;
    }
  }
  return (unsigned int)OperationItemList;
}
