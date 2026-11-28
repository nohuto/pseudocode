/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180207248
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180020180 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000BC70 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180206154 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x180206240 (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180207644 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, unsigned int pidHost)
{
  unsigned int LastError; // ebx
  std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>> *p_pidViewlessHostToCrashDetectorMap; // rsi
  char *v6; // rbx
  const char *v7; // r9
  char *v8; // rdi
  std::shared_ptr<CCrashDetector> *v9; // rax
  char *v10; // rax
  HRESULT started; // eax
  std::shared_ptr<CCrashDetector> spCrashDetector; // [rsp+28h] [rbp-30h] BYREF
  std::shared_ptr<CCrashDetector> result; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+30h]
  CAutoHandle<void *> hProcess; // [rsp+90h] [rbp+38h] BYREF
  unsigned int _Keyval; // [rsp+98h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+A0h] [rbp+48h] BYREF
  char *v19; // [rsp+A8h] [rbp+50h]

  _Keyval = pidHost;
  LastError = 0;
  p_pidViewlessHostToCrashDetectorMap = &this->_pidViewlessHostToCrashDetectorMap;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    &this->_pidViewlessHostToCrashDetectorMap,
    (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *)&hProcess,
    &_Keyval);
  if ( p_pidViewlessHostToCrashDetectorMap->_List._Myhead != hProcess._obj )
    return LastError;
  hProcess._obj = 0LL;
  v6 = (char *)OpenProcess(0x100000u, 0, pidHost);
  v8 = v6;
  hProcess._obj = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x31Fu,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v7);
LABEL_12:
    hProcess._obj = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    return LastError;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_cs, &lock);
  v9 = (std::shared_ptr<CCrashDetector> *)std::make_shared<CCrashDetector>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
    p_pidViewlessHostToCrashDetectorMap,
    (std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> *)&spCrashDetector,
    &_Keyval,
    v9);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&spCrashDetector,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&spCrashDetector._Ptr[1]);
  result._Ptr = (CCrashDetector *)this;
  LODWORD(result._Rep) = pidHost;
  v8 = 0LL;
  hProcess._obj = 0LL;
  v10 = (char *)operator new(0x18uLL, &std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::_vftable_;
    *(std::shared_ptr<CCrashDetector> *)(v10 + 8) = result;
  }
  started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
              spCrashDetector._Ptr,
              v6,
              (CCrashDetector::CHandler *)v10);
  LastError = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x32Eu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      started);
    if ( spCrashDetector._Rep )
      std::_Ref_count_base::_Decref(spCrashDetector._Rep);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    goto LABEL_12;
  }
  if ( spCrashDetector._Rep )
    std::_Ref_count_base::_Decref(spCrashDetector._Rep);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  hProcess._obj = 0LL;
  return LastError;
}
