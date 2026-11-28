/*
 * XREFs of ??1RecentAppsCache@Discover@PenWorkspace@@UEAA@XZ @ 0x18045341C
 * Callers:
 *     ??_GRecentAppsCache@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x180453810 (--_GRecentAppsCache@Discover@PenWorkspace@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180151D48 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@PEAX@2@@Z @ 0x18045456C (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_18045456C.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall PenWorkspace::Discover::RecentAppsCache::~RecentAppsCache(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  char *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  void *v6; // rcx
  void *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  void *v9; // rcx
  _QWORD **v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rbx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>((void **)this + 19);
  v2 = (char *)*((_QWORD *)this + 18);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 17);
    if ( !v3 )
      break;
    v4 = v3 - 1;
    *((_QWORD *)this + 17) = v4;
    if ( !v4 )
      *((_QWORD *)this + 16) = 0LL;
  }
  v5 = *((_QWORD *)this + 15);
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(*((_QWORD *)this + 14) + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 14);
  if ( v7 )
    operator delete(v7);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  operator delete(*((void **)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 12);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v9 = (void *)*((_QWORD *)this + 4);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v10 = (_QWORD **)*((_QWORD *)this + 2);
  v11 = *v10;
  *v10 = v10;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  if ( v11 != *((_QWORD **)this + 2) )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      std::_List_buy<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>::_Freenode(v9);
      v11 = v12;
    }
    while ( v12 != *((_QWORD **)this + 2) );
  }
  operator delete(*((void **)this + 2));
  *((_DWORD *)this + 3) = -1073741823;
}
