/*
 * XREFs of ??0CPortraitTileLayoutResolver@@QEAA@XZ @ 0x1805BCE3C
 * Callers:
 *     ??$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@$$QEAW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805BC654 (--$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIO.c)
 * Callees:
 *     ??0CItemLayoutResolver@@QEAA@XZ @ 0x1805C09F0 (--0CItemLayoutResolver@@QEAA@XZ.c)
 */

CPortraitTileLayoutResolver *__fastcall CPortraitTileLayoutResolver::CPortraitTileLayoutResolver(
        CPortraitTileLayoutResolver *this)
{
  CItemLayoutResolver::CItemLayoutResolver(this);
  *(_QWORD *)this = &CPortraitTileLayoutResolver::`vftable';
  *((_QWORD *)this + 1) = &CPortraitTileLayoutResolver::`vftable'{for `ICellArrayManagerCallback'};
  *((_QWORD *)this + 2) = &CPortraitTileLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CGroupsLayoutResolver::`vftable'{for `ILayoutHitTest'};
  *((_QWORD *)this + 4) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  return this;
}
