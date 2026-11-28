/*
 * XREFs of ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4
 * Callers:
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1803702F8 (-LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AV?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@XZ @ 0x1800D1930 (--DIterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AV-$ComPtr@UIPenWorkspaceLayou.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1802CFB04 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z @ 0x18036E66C (--$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z.c)
 *     ??0?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18036F274 (--0-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@AEAAXXZ @ 0x18036FABC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@AEAAXXZ.c)
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z @ 0x1803707E4 (-PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z.c)
 *     ?begin@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AVIterator@1@XZ @ 0x1803718D4 (-begin@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AVIterator@1@XZ @ 0x1803718FC (-end@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetApplicationUserModelIdFromLinkFile@Discover@PenWorkspace@@YAJQEAUHSTRING__@@PEAPEAU3@@Z @ 0x1803729B4 (-GetApplicationUserModelIdFromLinkFile@Discover@PenWorkspace@@YAJQEAUHSTRING__@@PEAPEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadOEMApps(
        PenWorkspace::Discover::RecentAppsCache *this,
        _FILETIME time,
        int *numOfAppsPrepended)
{
  int Instance; // eax
  unsigned int v6; // ebx
  const wchar_t *v7; // rbx
  HRESULT v8; // eax
  __int64 v9; // rbx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  bool v13; // al
  const wchar_t *StringRawBuffer; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > desktopLinkPath; // [rsp+38h] [rbp-69h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > appId; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> layoutItems; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IPenWorkspaceLayoutPolicyManager> PWSPolicyManager; // [rsp+50h] [rbp-51h] BYREF
  const wchar_t *rawLinkPath; // [rsp+58h] [rbp-49h] BYREF
  _FILETIME updatedTime; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem> layoutItem; // [rsp+68h] [rbp-39h] BYREF
  ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator result; // [rsp+70h] [rbp-31h] BYREF
  const ObjectArrayAdapter<IPenWorkspaceLayoutItem> *v24; // [rsp+88h] [rbp-19h]
  ObjectArrayAdapter<IPenWorkspaceLayoutItem> v25; // [rsp+90h] [rbp-11h] BYREF
  ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator v26; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+17h]
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+C0h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v27 = -2LL;
  *numOfAppsPrepended = 0;
  desktopLinkPath.m_ptr = (HSTRING__ *)(*(_QWORD *)&time + 100000000LL);
  layoutItem.ptr_ = (IPenWorkspaceLayoutItem *)(*(_QWORD *)&time + 100000000LL);
  rawLinkPath = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rawLinkPath);
  Instance = CoCreateInstance(
               &CLSID_PenWorkspaceLayoutPolicyManager,
               0LL,
               1u,
               &GUID_9302a129_7433_42a0_9cb8_5da5964f2756,
               (LPVOID *)&rawLinkPath);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    PWSPolicyManager.ptr_ = 0LL;
    v7 = rawLinkPath;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&PWSPolicyManager);
    v8 = (*(__int64 (__fastcall **)(const wchar_t *, __int64, Microsoft::WRL::ComPtr<IPenWorkspaceLayoutPolicyManager> *))(*(_QWORD *)v7 + 32LL))(
           v7,
           1LL,
           &PWSPolicyManager);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x27Fu,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v8);
    if ( PWSPolicyManager.ptr_ )
    {
      ObjectArrayAdapter<IPenWorkspaceLayoutItem>::ObjectArrayAdapter<IPenWorkspaceLayoutItem>(
        &v25,
        (IObjectArray *)PWSPolicyManager.ptr_);
      ObjectArrayAdapter<IPenWorkspaceLayoutItem>::begin(
        &v25,
        (ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *)&result.m_currentObject);
      ObjectArrayAdapter<IPenWorkspaceLayoutItem>::end(&v25, &v26);
      while ( LODWORD(result.m_currentObject.ptr_) != v26.m_index || v24 != v26.m_adapter )
      {
        ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::operator*(
          (ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *)&result.m_currentObject,
          (Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> *)&result);
        layoutItems.ptr_ = 0LL;
        appId.m_ptr = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > *)&layoutItems,
          0LL);
        v9 = *(_QWORD *)&result.m_index;
        if ( (*(int (__fastcall **)(_QWORD, Microsoft::WRL::ComPtr<IObjectArray> *))(**(_QWORD **)&result.m_index + 24LL))(
               *(_QWORD *)&result.m_index,
               &layoutItems) < 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
            &appId,
            0LL);
          if ( (*(int (__fastcall **)(__int64, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > *))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 &appId) >= 0
            && appId.m_ptr )
          {
            updatedTime = (_FILETIME)WindowsGetStringRawBuffer(appId.m_ptr, 0LL);
            desktopLinkPath.m_ptr = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const wchar_t **)&updatedTime, v10);
            v12 = v11;
            WindowsDeleteString(desktopLinkPath.m_ptr);
            desktopLinkPath.m_ptr = 0LL;
            v13 = PenWorkspace::Discover::GetApplicationUserModelIdFromLinkFile(
                    *(HSTRING__ *const *)(v12 + 24),
                    &desktopLinkPath.m_ptr) >= 0;
            v28.hstr_ = 0LL;
            if ( v13 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(desktopLinkPath.m_ptr, 0LL);
              if ( PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
                     this,
                     StringRawBuffer,
                     (_FILETIME *)&layoutItem) >= 0 )
              {
                PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>((const wchar_t **)&updatedTime);
                ++*numOfAppsPrepended;
              }
            }
            WindowsDeleteString(desktopLinkPath.m_ptr);
            desktopLinkPath.m_ptr = 0LL;
          }
        }
        else
        {
          updatedTime = (_FILETIME)WindowsGetStringRawBuffer((HSTRING)layoutItems.ptr_, 0LL);
          if ( PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
                 this,
                 *(const wchar_t **)&updatedTime,
                 (_FILETIME *)&layoutItem) >= 0 )
          {
            PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>((const wchar_t **)&updatedTime);
            ++*numOfAppsPrepended;
          }
        }
        if ( appId.m_ptr )
          WindowsDeleteString(appId.m_ptr);
        if ( layoutItems.ptr_ )
          WindowsDeleteString((HSTRING)layoutItems.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
        ++LODWORD(result.m_currentObject.ptr_);
        ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::GetCurrentObject((ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *)&result.m_currentObject);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v26.m_currentObject);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result.m_adapter);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v25.m_objectArray);
    }
    v6 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&PWSPolicyManager);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x27Cu,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rawLinkPath);
  return v6;
}
