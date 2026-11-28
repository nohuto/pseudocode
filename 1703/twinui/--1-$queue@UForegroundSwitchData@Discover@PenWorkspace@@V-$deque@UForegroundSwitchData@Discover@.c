/*
 * XREFs of ??1?$queue@UForegroundSwitchData@Discover@PenWorkspace@@V?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@@std@@QEAA@XZ @ 0x18036C7EC
 * Callers:
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$15 @ 0x18013EAF5 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$15.c)
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$3 @ 0x18013EB01 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::queue<PenWorkspace::Discover::ForegroundSwitchData>::~queue<PenWorkspace::Discover::ForegroundSwitchData,std::deque<PenWorkspace::Discover::ForegroundSwitchData>>(
        std::queue<PenWorkspace::Discover::ForegroundSwitchData> *this)
{
  unsigned __int64 Mysize; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 Mapsize; // rdi
  PenWorkspace::Discover::ForegroundSwitchData *v5; // rcx
  PenWorkspace::Discover::ForegroundSwitchData **Map; // rcx
  std::_Container_proxy *Myproxy; // rcx

  while ( 1 )
  {
    Mysize = this->c._Mysize;
    if ( !Mysize )
      break;
    v3 = Mysize - 1;
    this->c._Mysize = v3;
    if ( !v3 )
      this->c._Myoff = 0LL;
  }
  Mapsize = this->c._Mapsize;
  while ( Mapsize )
  {
    v5 = this->c._Map[--Mapsize];
    if ( v5 )
      operator delete(v5);
  }
  Map = this->c._Map;
  if ( Map )
    operator delete(Map);
  Myproxy = this->c._Myproxy;
  this->c._Mapsize = 0LL;
  this->c._Map = 0LL;
  operator delete(Myproxy);
  this->c._Myproxy = 0LL;
}
