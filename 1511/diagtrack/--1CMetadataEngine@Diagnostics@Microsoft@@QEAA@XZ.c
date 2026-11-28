/*
 * XREFs of ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006A56C
 * Callers:
 *     ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180001804 (--_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??1?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800682E8 (--1-$pair@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@VCEventBa.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@Z @ 0x18006A2C8 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_18006A2C8.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180070B94 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180070B94.c)
 *     ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18008633C (--_G-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180086450 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

// Absent C++ exception handlers: #catch=1
void __fastcall Microsoft::Diagnostics::CMetadataEngine::~CMetadataEngine(HANDLE *this)
{
  Microsoft::Diagnostics::CMetadataEngine *v1; // rdi
  void *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  void *v6; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  char *v10; // rbx
  char *v11; // rbx
  char *v12; // rbx

  v1 = (Microsoft::Diagnostics::CMetadataEngine *)this;
  try
  {
    if ( this[3] )
    {
      SetEvent(this[1]);
      WaitForSingleObject(*((HANDLE *)v1 + 3), 0xFFFFFFFF);
    }
    if ( *((_QWORD *)v1 + 7) )
    {
      SetEvent(*((HANDLE *)v1 + 5));
      WaitForSingleObject(*((HANDLE *)v1 + 7), 0xFFFFFFFF);
    }
  }
  catch ( ... )
  {
    __eh34_catch_handler_absent(0, 0, &Microsoft::Diagnostics::CMetadataEngine::_CMetadataEngine_::_1_::catch_0);
    v1 = (Microsoft::Diagnostics::CMetadataEngine *)this;
  }
  v2 = (void *)*((_QWORD *)v1 + 28);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)v1 + 28) = 0LL;
    *((_QWORD *)v1 + 29) = 0LL;
    *((_QWORD *)v1 + 30) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)v1 + 26);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)v1 + 26) + 8LL) = *((_QWORD *)v1 + 26);
  *((_QWORD *)v1 + 27) = 0LL;
  if ( v4 != *((_QWORD **)v1 + 26) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>::~pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>((__int64)(v4 + 2));
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)v1 + 26) );
  }
  operator delete(*((void **)v1 + 26));
  v6 = (void *)*((_QWORD *)v1 + 20);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)v1 + 20) = 0LL;
    *((_QWORD *)v1 + 21) = 0LL;
    *((_QWORD *)v1 + 22) = 0LL;
  }
  v7 = (_QWORD **)*((_QWORD *)v1 + 18);
  v8 = *v7;
  *v7 = v7;
  *(_QWORD *)(*((_QWORD *)v1 + 18) + 8LL) = *((_QWORD *)v1 + 18);
  *((_QWORD *)v1 + 19) = 0LL;
  if ( v8 != *((_QWORD **)v1 + 18) )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(v8 + 2);
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 != *((_QWORD **)v1 + 18) );
  }
  operator delete(*((void **)v1 + 18));
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((char *)v1 + 128);
  operator delete(*((void **)v1 + 16));
  v10 = (char *)v1 + 112;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Erase(
    (char *)v1 + 112,
    *(_QWORD *)(*((_QWORD *)v1 + 14) + 8LL));
  *(_QWORD *)(*(_QWORD *)v10 + 8LL) = *(_QWORD *)v10;
  **(_QWORD **)v10 = *(_QWORD *)v10;
  *(_QWORD *)(*(_QWORD *)v10 + 16LL) = *(_QWORD *)v10;
  *((_QWORD *)v1 + 15) = 0LL;
  operator delete(*((void **)v1 + 14));
  v11 = (char *)v1 + 80;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::_Erase(
    (__int64)v1 + 80,
    *(char **)(*((_QWORD *)v1 + 10) + 8LL));
  *(_QWORD *)(*(_QWORD *)v11 + 8LL) = *(_QWORD *)v11;
  **(_QWORD **)v11 = *(_QWORD *)v11;
  *(_QWORD *)(*(_QWORD *)v11 + 16LL) = *(_QWORD *)v11;
  *((_QWORD *)v1 + 11) = 0LL;
  operator delete(*((void **)v1 + 10));
  v12 = (char *)v1 + 64;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::_Erase(
    (__int64)v1 + 64,
    *(char **)(*((_QWORD *)v1 + 8) + 8LL));
  *(_QWORD *)(*(_QWORD *)v12 + 8LL) = *(_QWORD *)v12;
  **(_QWORD **)v12 = *(_QWORD *)v12;
  *(_QWORD *)(*(_QWORD *)v12 + 16LL) = *(_QWORD *)v12;
  *((_QWORD *)v1 + 9) = 0LL;
  operator delete(*((void **)v1 + 8));
  *((_QWORD *)v1 + 6) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v1 + 48);
  *((_QWORD *)v1 + 4) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v1 + 32);
  *((_QWORD *)v1 + 2) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v1 + 16);
  *(_QWORD *)v1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v1);
}
