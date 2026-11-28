/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18025CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18025B7D4 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z @ 0x18025BAA8 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Badg.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z @ 0x18025BB7C (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowPositionCache::PersistBadgeOffsetForView(
        BadgeWindowPositionCache *this,
        IApplicationView *view,
        unsigned int offset,
        PersistPositionFlags flags)
{
  char v4; // si
  HRESULT v8; // eax
  unsigned int ptr; // ebx
  BadgeWindowPositionCache *v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // eax
  BadgeWindowPositionCache *v14; // rcx
  const char *v15; // r9
  HRESULT v16; // eax
  unsigned int scaleFactor; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+38h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-78h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h]
  std::wstring appIdForMap; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  v4 = flags;
  v8 = view->GetScaleFactor(view, &scaleFactor);
  ptr = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Du,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      v8);
    return ptr;
  }
  scaleFactor = BadgeWindowUtils::GetNearestSupportedScaleFactor(scaleFactor);
  if ( (v4 & 1) != 0 )
  {
    v18.ptr_ = (IAppLayoutItem *)view;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
    v12 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
            v11,
            &this->m_viewBadgePositionsMap,
            (const Microsoft::WRL::ComPtr<IApplicationView> *)&v18,
            offset,
            scaleFactor);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x45u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v18);
  }
  if ( (v4 & 2) != 0 )
  {
    memset(&appId, 0, sizeof(appId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    v13 = view->GetAppUserModelId(view, (wchar_t **)&appId);
    ptr = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Cu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v13);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      return ptr;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&appId);
    CharLowerBuffW(appId._pszStringData, appId._cchStringData);
    appIdForMap._Myres = 7LL;
    appIdForMap._Mysize = 0LL;
    appIdForMap._Bx._Buf[0] = 0;
    try
    {
      std::wstring::assign(&appIdForMap, appId._pszStringData);
    }
    catch ( ... )
    {
      LODWORD(v18.ptr_) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            0x53u,
                            "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                            v15);
      std::wstring::_Tidy(&appIdForMap, 1, 0LL);
      ptr = (unsigned int)v18.ptr_;
      goto LABEL_15;
    }
    v16 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<std::wstring>(
            v14,
            &this->m_appIdBadgePositionsMap,
            &appIdForMap,
            offset,
            scaleFactor);
    ptr = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x55u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v16);
      std::wstring::_Tidy(&appIdForMap, 1, 0LL);
      goto LABEL_15;
    }
    std::wstring::_Tidy(&appIdForMap, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
  return 0LL;
}
