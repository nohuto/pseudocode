/*
 * XREFs of ?GetViews@ViewEventDispatcher@@QEAAXAEAV?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x1805433D0
 * Callers:
 *     ?NotificationCallback@ConnectedStandbyHelper@@AEAAJK@Z @ 0x180548C6C (-NotificationCallback@ConnectedStandbyHelper@@AEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180545FAC (-_Reallocate@-$vector@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180546090 (-_Reserve@-$vector@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@W.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ViewEventDispatcher::GetViews(RTL_SRWLOCK *a1, _QWORD *a2)
{
  unsigned __int64 Ptr; // rdx
  __int64 *v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+40h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v15, a1 + 25);
  Ptr = (unsigned __int64)a1[35].Ptr;
  if ( (__int64)(a2[2] - *a2) >> 3 < Ptr )
  {
    if ( Ptr > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>::_Reallocate(a2);
  }
  v5 = (__int64 *)a1[34].Ptr;
  v6 = &v5[(__int64)a1[35].Ptr];
  while ( v5 != v6 )
  {
    v14 = *v5;
    v7 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v13 = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v8 = a2[1];
    if ( (unsigned __int64)&v13 >= v8 || *a2 > (unsigned __int64)&v13 )
    {
      if ( v8 == a2[2] )
        std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>::_Reserve(a2);
      v12 = (__int64 *)a2[1];
      if ( v12 )
      {
        *v12 = 0LL;
        if ( v12 != &v13 )
        {
          *v12 = v7;
          v13 = 0LL;
        }
      }
    }
    else
    {
      v9 = ((__int64)&v13 - *a2) >> 3;
      if ( v8 == a2[2] )
        std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>::_Reserve(a2);
      v10 = (_QWORD *)(*a2 + 8 * v9);
      v11 = (_QWORD *)a2[1];
      if ( v11 )
      {
        *v11 = 0LL;
        if ( v11 != v10 )
        {
          *v11 = *v10;
          *v10 = 0LL;
        }
      }
    }
    a2[1] += 8LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    ++v5;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
}
