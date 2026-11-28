/*
 * XREFs of ??0CItemLayoutResolver@@QEAA@XZ @ 0x1805C09F0
 * Callers:
 *     ??0CPortraitTileLayoutResolver@@QEAA@XZ @ 0x1805BCE3C (--0CPortraitTileLayoutResolver@@QEAA@XZ.c)
 *     ??0CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE2F4 (--0CGroupsLayoutResolver@@QEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CItemLayoutResolver *__fastcall CItemLayoutResolver::CItemLayoutResolver(CItemLayoutResolver *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CItemLayoutResolver *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 11) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ICellArrayManagerCallback'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ILayoutHitTest'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolver,ICellArrayManagerCallback,IGroupBoundsChangeNotification,ILayoutHitTest,IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CItemLayoutResolver::`vftable';
  *((_QWORD *)this + 1) = &CPortraitTileLayoutResolver::`vftable'{for `ICellArrayManagerCallback'};
  *((_QWORD *)this + 2) = &CPortraitTileLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CGroupsLayoutResolver::`vftable'{for `ILayoutHitTest'};
  *((_QWORD *)this + 4) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 1;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *(_QWORD *)((char *)this + 140) = 31LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *(_QWORD *)((char *)this + 164) = 31LL;
  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *(_QWORD *)((char *)this + 188) = 31LL;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *(_QWORD *)((char *)this + 220) = 31LL;
  *((_BYTE *)this + 240) = 0;
  return result;
}
