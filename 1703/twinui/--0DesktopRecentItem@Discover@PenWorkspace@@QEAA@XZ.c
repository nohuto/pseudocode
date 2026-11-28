/*
 * XREFs of ??0DesktopRecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x18036F2EC
 * Callers:
 *     ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x18036E4E4 (--$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileIn.c)
 * Callees:
 *     ??0RecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x18036F394 (--0RecentItem@Discover@PenWorkspace@@QEAA@XZ.c)
 */

void __fastcall PenWorkspace::Discover::DesktopRecentItem::DesktopRecentItem(
        PenWorkspace::Discover::DesktopRecentItem *this)
{
  PenWorkspace::Discover::RecentItem::RecentItem(this);
  this->PenWorkspace::Discover::RecentItem::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDiscoverRecentItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (PenWorkspace::Discover::DesktopRecentItem_vtbl *)PenWorkspace::Discover::DesktopRecentItem::`vftable'{for `Microsoft::WRL::FtmBase'};
  this->PenWorkspace::Discover::RecentItem::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDiscoverRecentItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil>,1,0>::IDiscoverRecentItem::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)PenWorkspace::Discover::DesktopRecentItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil>,1,0>'};
  this->m_appID._pszStringData = 0LL;
  this->m_appID._cchStringData = 0LL;
  this->m_appID._cchStringDataCapacity = 0LL;
  this->m_path._pszStringData = 0LL;
  this->m_path._cchStringData = 0LL;
  this->m_path._cchStringDataCapacity = 0LL;
  this->m_arguments._pszStringData = 0LL;
  this->m_arguments._cchStringData = 0LL;
  this->m_arguments._cchStringDataCapacity = 0LL;
  this->m_title._pszStringData = 0LL;
  this->m_title._cchStringData = 0LL;
  this->m_title._cchStringDataCapacity = 0LL;
}
