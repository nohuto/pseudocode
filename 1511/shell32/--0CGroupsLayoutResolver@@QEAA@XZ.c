/*
 * XREFs of ??0CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE2F4
 * Callers:
 *     ??$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@@Z @ 0x1805BC598 (--$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0CItemLayoutResolver@@QEAA@XZ @ 0x1805C09F0 (--0CItemLayoutResolver@@QEAA@XZ.c)
 */

CGroupsLayoutResolver *__fastcall CGroupsLayoutResolver::CGroupsLayoutResolver(CGroupsLayoutResolver *this)
{
  CGroupsLayoutResolver *result; // rax

  CItemLayoutResolver::CItemLayoutResolver(this);
  *((_DWORD *)this + 62) = 1;
  *(_QWORD *)this = &CGroupsLayoutResolver::`vftable';
  *((_QWORD *)this + 1) = &CGroupsLayoutResolver::`vftable'{for `ICellArrayManagerCallback'};
  *((_QWORD *)this + 2) = &CGroupsLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CGroupsLayoutResolver::`vftable'{for `ILayoutHitTest'};
  *((_QWORD *)this + 4) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 74) = 0;
  *((_QWORD *)this + 39) = 0LL;
  result = this;
  *(_QWORD *)((char *)this + 300) = 31LL;
  return result;
}
