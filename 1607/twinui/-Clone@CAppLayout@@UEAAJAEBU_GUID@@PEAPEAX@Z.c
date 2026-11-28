/*
 * XREFs of ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0
 * Callers:
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180008FD8 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?SetOldAppLayout@CAppLayoutOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x1800562E0 (-SetOldAppLayout@CAppLayoutOperation@@UEAAXPEAUIAppLayout@@@Z.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800587C8 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x18005A430 (-GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z @ 0x18006B880 (-SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x18012C810 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18012CA80 (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z @ 0x18012D450 (-Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::Clone(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v6; // rdx
  int v7; // ebx
  PVOID Ptr; // r14
  __int64 v9; // rdi
  _QWORD *v10; // rax
  CAppLayoutItem *v11; // rbx
  __int64 (__fastcall *v12)(CAppLayoutItem *__hidden, struct IAppLayoutItem **); // rax
  int v13; // eax
  __int64 (__fastcall *v14)(void *, struct IAppLayoutItem *, __int64); // rax
  int v15; // eax
  struct IAppLayoutItem *v17; // [rsp+70h] [rbp+40h] BYREF
  void *v18; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v19; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 2, &v19);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  v7 = CAppLayout_CreateInstance((const struct LAYOUT_ENVIRONMENT_DETAILS *)&this[3], v6, &v18);
  if ( v7 >= 0 )
  {
    Ptr = this[9].Ptr;
    v9 = 0LL;
    if ( Ptr )
    {
      while ( v7 >= 0 )
      {
        v10 = this[8].Ptr;
        v17 = 0LL;
        v11 = (CAppLayoutItem *)v10[v9];
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
        v12 = *(__int64 (__fastcall **)(CAppLayoutItem *__hidden, struct IAppLayoutItem **))(*(_QWORD *)v11 + 80LL);
        if ( v12 == CAppLayoutItem::Clone )
          v13 = CAppLayoutItem::Clone(v11, &v17);
        else
          v13 = v12(v11, &v17);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v14 = *(__int64 (__fastcall **)(void *, struct IAppLayoutItem *, __int64))(*(_QWORD *)v18 + 208LL);
          if ( (char *)v14 == (char *)CAppLayout::AddItem )
            v15 = CAppLayout::AddItem(v18, v17, 1LL);
          else
            v15 = v14(v18, v17, 1LL);
          v7 = v15;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
        if ( ++v9 >= (unsigned __int64)Ptr )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v18)(v18, a2, a3);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  return (unsigned int)v7;
}
