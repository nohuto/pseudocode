/*
 * XREFs of ?FindAppItem@CAppLayout@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804A7C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005B220.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062468 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByApplication@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804A74C0 (--$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@U.c)
 */

__int64 __fastcall CAppLayout::FindAppItem(
        CAppLayout *this,
        IAppLayoutItem *pImmApp,
        IAppLayoutItem **ppLayoutItem,
        unsigned int *piItem)
{
  wil::srwlock *p_layoutLock; // r14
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
  wil::srwlock::lock_shared((wil::srwlock *)&this->gap10, &readLock);
  v14.ptr_ = 0LL;
  v13.ptr_ = pImmApp;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
  p_layoutLock = &this->_layoutLock;
  v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByApplication>(
          (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_layoutLock,
          (AppLayoutHelpers::CAppLayoutItemFinderByApplication *)&v13,
          v9,
          &iItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  if ( v10 >= 0 )
  {
    v11 = iItem;
    if ( ppLayoutItem )
      v10 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IAppLayoutItem **))(p_layoutLock->m_lock.Value + 8 * iItem))(
              *(_QWORD *)(p_layoutLock->m_lock.Value + 8 * iItem),
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              ppLayoutItem);
    if ( v10 >= 0 && piItem )
      *piItem = v11;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLock);
  return (unsigned int)v10;
}
