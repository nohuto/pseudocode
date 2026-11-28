/*
 * XREFs of ?_Reserve@?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803717DC
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18036FB4C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803715EC (-_Reallocate@-$vector@V-$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UID.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>>::_Reserve(
        std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>> *this,
        unsigned __int64 _Count)
{
  Microsoft::WRL::ComPtr<IDiscoverRecentItem> *Mylast; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  Mylast = this->_Mylast;
  if ( !(this->_Myend - Mylast) )
  {
    v4 = Mylast - this->_Myfirst;
    if ( v4 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = this->_Myend - this->_Myfirst;
    v7 = 0LL;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>>::_Reallocate(
      this,
      v5,
      (__int64)this,
      (std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<IDiscoverRecentItem> > > *)v6);
  }
}
