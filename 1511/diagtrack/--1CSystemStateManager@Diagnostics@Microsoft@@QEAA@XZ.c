/*
 * XREFs of ??1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003894
 * Callers:
 *     ??_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000386C (--_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?InternalClose@?$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800857F0 (-InternalClose@-$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 *     ?clear@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180087AE8 (-clear@-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B6CE8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF904 (--1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::~CSystemStateManager(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  bool v2; // zf
  signed int LastError; // eax
  int v4; // edx
  unsigned int v5; // r8d
  signed int v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  signed int v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  signed int v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  signed int v15; // eax
  int v16; // edx
  unsigned int v17; // r8d

  *(_QWORD *)this = &Microsoft::Diagnostics::CSystemStateManager::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    (Microsoft::Diagnostics::CSettingsManager *)pv,
    this);
  *((_QWORD *)this + 109) = &Microsoft::WRL::Wrappers::HandleT<PowerNotifyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 872);
  v2 = *((_QWORD *)this + 108) == 0LL;
  *((_QWORD *)this + 107) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  if ( !v2 )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose((char *)this + 856) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v4, v5);
      __debugbreak();
    }
    *((_QWORD *)this + 108) = 0LL;
  }
  v2 = *((_QWORD *)this + 106) == 0LL;
  *((_QWORD *)this + 105) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  if ( !v2 )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose((char *)this + 840) )
    {
      v6 = GetLastError();
      if ( v6 > 0 )
        v6 = (unsigned __int16)v6 | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
      __debugbreak();
    }
    *((_QWORD *)this + 106) = 0LL;
  }
  v2 = *((_QWORD *)this + 104) == 0LL;
  *((_QWORD *)this + 103) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  if ( !v2 )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose((char *)this + 824) )
    {
      v9 = GetLastError();
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
      __debugbreak();
    }
    *((_QWORD *)this + 104) = 0LL;
  }
  v2 = *((_QWORD *)this + 102) == 0LL;
  *((_QWORD *)this + 101) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  if ( !v2 )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose((char *)this + 808) )
    {
      v12 = GetLastError();
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
      __debugbreak();
    }
    *((_QWORD *)this + 102) = 0LL;
  }
  v2 = *((_QWORD *)this + 100) == 0LL;
  *((_QWORD *)this + 99) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  if ( !v2 )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose((char *)this + 792) )
    {
      v15 = GetLastError();
      if ( v15 > 0 )
        v15 = (unsigned __int16)v15 | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
      JUMPOUT(0x180003A96LL);
    }
    *((_QWORD *)this + 100) = 0LL;
  }
  Microsoft::Diagnostics::CProxyConfig::~CProxyConfig((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 224));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  *((_QWORD *)this + 14) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTimerTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 112);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((char *)this + 64);
  std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::clear((char *)this + 48);
  operator delete(*((void **)this + 6));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
