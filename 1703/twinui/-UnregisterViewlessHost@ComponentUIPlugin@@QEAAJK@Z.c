/*
 * XREFs of ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x180206E40
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() @ 0x1802068E0 (CCrashDetector--CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800B40CC (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800B40CC.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180205E48 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x1802061CC (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18020744C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x18020750C (-equal_range@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1802075BC (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180207644 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::UnregisterViewlessHost(ComponentUIPlugin *this, unsigned int pidHost)
{
  Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edi
  std::_Ref_count_base *Rep; // rcx
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *v10; // rbx
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *Myhead; // rdi
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v12; // rdx
  unsigned __int64 Mysize; // rax
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *v14; // rbx
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *i; // rax
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *v16; // rdi
  __int64 v17; // r8
  std::_Wrap_alloc<std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *v18; // r9
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > v19; // r8
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+38h] [rbp-21h]
  unsigned __int128 hostIdentifier; // [rsp+40h] [rbp-19h] OVERLAPPED BYREF
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> result; // [rsp+50h] [rbp-9h] BYREF
  std::pair<unsigned long,std::shared_ptr<CCrashDetector> > _Val; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int size; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int _Keyval; // [rsp+C8h] [rbp+6Fh] BYREF
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > vidComponent; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<unsigned int> > vidComponents; // [rsp+D8h] [rbp+7Fh] BYREF

  _Keyval = pidHost;
  v22 = -2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_cs, &lock);
  vidComponents.ptr_ = 0LL;
  LODWORD(hostIdentifier) = 1;
  DWORD2(hostIdentifier) = pidHost;
  ptr = this->m_componentRelationshipStore.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vidComponents);
  v5 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, unsigned __int128 *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<unsigned int> > *))ptr->GetComponentsForHost)(
         ptr,
         &hostIdentifier,
         &vidComponents);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 828;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5);
    goto LABEL_26;
  }
  size = 0;
  v5 = vidComponents.ptr_->get_Size(vidComponents.ptr_, &size);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 830;
    goto LABEL_12;
  }
  v8 = 0;
  if ( size )
  {
    while ( 1 )
    {
      LODWORD(vidComponent._Ptr) = 0;
      v5 = vidComponents.ptr_->GetAt(vidComponents.ptr_, v8, (unsigned int *)&vidComponent);
      v6 = v5;
      if ( v5 < 0 )
        break;
      v5 = this->CloseComponent(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
             pidHost,
             (unsigned int)vidComponent._Ptr);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 835;
        goto LABEL_12;
      }
      if ( ++v8 >= size )
        goto LABEL_13;
    }
    v7 = 834;
    goto LABEL_12;
  }
LABEL_13:
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    &this->_pidViewlessHostToCrashDetectorMap,
    &vidComponent,
    &_Keyval);
  v10 = vidComponent._Ptr;
  if ( vidComponent._Ptr == this->_pidViewlessHostToCrashDetectorMap._List._Myhead )
  {
    _Val.first = pidHost;
    _Val.second._Rep = 0LL;
    _Val.second._Ptr = 0LL;
    hostIdentifier = 0uLL;
    v10 = std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::insert<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
            &this->_pidViewlessHostToCrashDetectorMap,
            &result,
            &_Val)->first._Ptr;
    Rep = _Val.second._Rep;
    if ( _Val.second._Rep )
      std::_Ref_count_base::_Decref(_Val.second._Rep);
  }
  Myhead = this->_zombiedCrashDetectorList._Myhead;
  v12 = std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
          (std::_List_buy<std::shared_ptr<CCrashDetector>> *)Rep,
          Myhead,
          Myhead->_Prev,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&v10->_Myval.second);
  Mysize = this->_zombiedCrashDetectorList._Mysize;
  if ( Mysize == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  this->_zombiedCrashDetectorList._Mysize = Mysize + 1;
  Myhead->_Prev = (std::_List_node<std::shared_ptr<CCrashDetector>,void *> *)v12;
  v12->_Rep->__vftable = (std::_Ref_count_base_vtbl *)v12;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::equal_range(
    &this->_pidViewlessHostToCrashDetectorMap,
    (std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > > *)&hostIdentifier,
    &_Keyval);
  v14 = (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)hostIdentifier;
  v16 = (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)*((_QWORD *)&hostIdentifier + 1);
  for ( i = (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)hostIdentifier;
        i != *((std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> **)&hostIdentifier
             + 1);
        i = i->_Next )
  {
    ;
  }
  if ( hostIdentifier == __PAIR128__(
                           this->_pidViewlessHostToCrashDetectorMap._List._Myhead,
                           this->_pidViewlessHostToCrashDetectorMap._List._Myhead->_Next) )
  {
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)&this->_pidViewlessHostToCrashDetectorMap);
    std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Init(
      (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&this->_pidViewlessHostToCrashDetectorMap,
      8uLL,
      v17,
      v18);
  }
  else
  {
    while ( v14 != v16 )
    {
      v19._Ptr = v14;
      v14 = v14->_Next;
      std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
        &this->_pidViewlessHostToCrashDetectorMap,
        &vidComponent,
        v19);
    }
  }
  CreateThread(
    0LL,
    0LL,
    (LPTHREAD_START_ROUTINE)lambda_2c2ef92b8909cc8268a6f8492d6ad903_::_lambda_invoker_cdecl_,
    this,
    0,
    0LL);
  v6 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&vidComponents);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v6;
}
