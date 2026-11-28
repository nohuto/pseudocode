/*
 * XREFs of ??1RecentAppsCache@Discover@PenWorkspace@@UEAA@XZ @ 0x18036C960
 * Callers:
 *     ??_GRecentAppsCache@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x18036CD00 (--_GRecentAppsCache@Discover@PenWorkspace@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall PenWorkspace::Discover::RecentAppsCache::~RecentAppsCache(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  void *m_ptr; // rcx
  char *v3; // rcx
  unsigned __int64 Mysize; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 Mapsize; // rdi
  PenWorkspace::Discover::ForegroundSwitchData *v7; // rcx
  PenWorkspace::Discover::ForegroundSwitchData **Map; // rcx
  std::_Container_proxy *Myproxy; // rcx
  std::_Ref_count_base *Rep; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > > *Myfirst; // rcx
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *Myhead; // rax
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *Next; // rdi
  std::_Ref_count_base *v14; // rcx
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v15; // rbp

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_stickyNotesAppId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_appResolver);
  m_ptr = this->_workQueuedEvent.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  v3 = (char *)this->_processThreadHandle.m_ptr;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  while ( 1 )
  {
    Mysize = this->_workItems.c._Mysize;
    if ( !Mysize )
      break;
    v5 = Mysize - 1;
    this->_workItems.c._Mysize = v5;
    if ( !v5 )
      this->_workItems.c._Myoff = 0LL;
  }
  Mapsize = this->_workItems.c._Mapsize;
  while ( Mapsize )
  {
    v7 = this->_workItems.c._Map[--Mapsize];
    if ( v7 )
      operator delete(v7);
  }
  Map = this->_workItems.c._Map;
  if ( Map )
    operator delete(Map);
  Myproxy = this->_workItems.c._Myproxy;
  this->_workItems.c._Mapsize = 0LL;
  this->_workItems.c._Map = 0LL;
  operator delete(Myproxy);
  this->_workItems.c._Myproxy = 0LL;
  Rep = this->_currentlyTrackedApp.UsageData._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Myfirst = this->_appList._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_appList._Vec._Myfirst = 0LL;
    this->_appList._Vec._Mylast = 0LL;
    this->_appList._Vec._Myend = 0LL;
  }
  Myhead = this->_appList._List._Myhead;
  Next = Myhead->_Next;
  Myhead->_Next = Myhead;
  this->_appList._List._Myhead->_Prev = this->_appList._List._Myhead;
  this->_appList._List._Mysize = 0LL;
  if ( Next != this->_appList._List._Myhead )
  {
    do
    {
      v14 = Next->_Myval.second._Rep;
      v15 = Next->_Next;
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::wstring::_Tidy((std::wstring *)&Next->_Myval.first, 1, 0LL);
      operator delete(Next);
      Next = v15;
    }
    while ( v15 != this->_appList._List._Myhead );
  }
  operator delete(this->_appList._List._Myhead);
  this->refcount_ = -1073741823;
}
