/*
 * XREFs of ?FindAppItem@CAppLayout@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E3BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A510 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18007A510.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByApplication@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E3480 (--$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@U.c)
 */

__int64 __fastcall CAppLayout::FindAppItem(
        CAppLayout *this,
        IAppLayoutItem *pImmApp,
        IAppLayoutItem **ppLayoutItem,
        unsigned int *piItem)
{
  int *p_right; // r14
  const Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // r8
  int v10; // esi
  unsigned int v11; // ebp
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v14; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 iItem; // [rsp+70h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > readLock; // [rsp+78h] [rbp+20h] BYREF

  if ( ppLayoutItem )
    *ppLayoutItem = 0LL;
  if ( piItem )
    *piItem = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((Microsoft::WRL::Wrappers::SRWLock *)&this->marshaller_, &readLock);
  v14.ptr_ = 0LL;
  v13.ptr_ = pImmApp;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
  p_right = &this->_layoutEnv.rcWorkArea.right;
  v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByApplication>(
          (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_layoutEnv.rcWorkArea.right,
          (AppLayoutHelpers::CAppLayoutItemFinderByApplication *)&v13,
          v9,
          &iItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  if ( v10 >= 0 )
  {
    v11 = iItem;
    if ( ppLayoutItem )
      v10 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IAppLayoutItem **))(*(_QWORD *)p_right + 8 * iItem))(
              *(_QWORD *)(*(_QWORD *)p_right + 8 * iItem),
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              ppLayoutItem);
    if ( v10 >= 0 && piItem )
      *piItem = v11;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLock);
  return (unsigned int)v10;
}
