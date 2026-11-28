/*
 * XREFs of ??1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002CF8
 * Callers:
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180002CD0 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18000337C (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@UL.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B8594 (-_Freenode@-$_List_buy@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 */

void __fastcall Microsoft::Diagnostics::CEscalationEngine::~CEscalationEngine(
        Microsoft::Diagnostics::CEscalationEngine *this)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rdx
  char *v4; // rbx
  void *v5; // rcx
  _QWORD *v6; // rbx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v2 = (_QWORD **)*((_QWORD *)this + 19);
  v3 = *v2;
  *v2 = v2;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  if ( v3 != *((_QWORD **)this + 19) )
  {
    do
    {
      v6 = (_QWORD *)*v3;
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode();
      v3 = v6;
    }
    while ( v6 != *((_QWORD **)this + 19) );
  }
  operator delete(*((void **)this + 19));
  v4 = (char *)this + 136;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Erase(
    (char *)this + 136,
    *(_QWORD *)(*((_QWORD *)this + 17) + 8LL));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
  **(_QWORD **)v4 = *(_QWORD *)v4;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
  v5 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  operator delete(v5);
  *((_QWORD *)this + 15) = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 120);
  *((_QWORD *)this + 13) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 104);
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((char *)this + 16);
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(this);
}
