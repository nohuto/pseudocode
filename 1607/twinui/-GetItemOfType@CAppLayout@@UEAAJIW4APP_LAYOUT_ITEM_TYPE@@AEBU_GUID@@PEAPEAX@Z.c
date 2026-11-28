/*
 * XREFs of ?GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180055450
 * Callers:
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18000969C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x18002F2D8 (-GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z.c)
 *     ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18005A894 (-GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetType@CAppLayoutItem@@UEAA?AW4APP_LAYOUT_ITEM_TYPE@@XZ @ 0x180056040 (-GetType@CAppLayoutItem@@UEAA-AW4APP_LAYOUT_ITEM_TYPE@@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::GetItemOfType(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned int i; // ebp
  __int64 (*v13)(void); // rax
  int Type; // eax
  __int64 (__fastcall ***v15)(_QWORD, __int64, _QWORD *); // rcx

  v5 = a5;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 16, &a5);
  v10 = *(_QWORD *)(a1 + 72);
  v11 = 0LL;
  for ( i = -2147024809; v11 < v10; ++v11 )
  {
    v13 = *(__int64 (**)(void))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v11) + 24LL);
    if ( v13 == CAppLayoutItem::GetType )
      Type = CAppLayoutItem::GetType();
    else
      Type = v13();
    if ( (Type & a3) != 0 )
    {
      if ( !a2 )
      {
        v15 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 64) + 8 * v11);
        i = (**v15)(v15, a4, v5);
        break;
      }
      --a2;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&a5);
  return i;
}
