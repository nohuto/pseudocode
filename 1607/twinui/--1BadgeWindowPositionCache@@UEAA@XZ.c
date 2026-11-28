/*
 * XREFs of ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x180359390
 * Callers:
 *     ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x180359470 (--_EBadgeWindowPositionCache@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@@Z @ 0x180359E24 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18035A440 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall BadgeWindowPositionCache::~BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx

  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((char *)this + 80);
  operator delete(*((void **)this + 10));
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (_QWORD **)*((_QWORD *)this + 2);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  if ( v5 != *((_QWORD **)this + 2) )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_buy<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::_Freenode();
      v5 = v6;
    }
    while ( v6 != *((_QWORD **)this + 2) );
  }
  operator delete(*((void **)this + 2));
  *((_DWORD *)this + 3) = -1073741823;
}
