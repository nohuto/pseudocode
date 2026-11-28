/*
 * XREFs of ??1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077094
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180076ED0 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??R?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x1800CAC8C (--R-$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateMod.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x180010C20 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180044460 (-_Tidy@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044CA0 (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0@Z @ 0x180066484 (-_Destroy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C (-_Decref@-$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18007E320 (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioStateModel::~CScenarioStateModel(
        Microsoft::Diagnostics::CScenarioStateModel *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rdx
  char *v5; // rbx
  _QWORD *v6; // rsi
  _QWORD *i; // r14
  void *v8; // rcx
  char *v9; // rsi
  _QWORD *v10; // rbp
  _QWORD *j; // rbx
  void *v12; // rcx
  void (__fastcall *v13)(volatile signed __int32 *); // rsi
  void (__fastcall *v14)(volatile signed __int32 *); // rsi

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v13 = **(void (__fastcall ***)(volatile signed __int32 *))v1;
    if ( (char *)v13 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v1);
    }
    else if ( (char *)v13 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v1);
    }
    else
    {
      v13(v1);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v3 && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    v14 = **(void (__fastcall ***)(volatile signed __int32 *))v3;
    if ( (char *)v14 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v3);
    }
    else if ( (char *)v14 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v3);
    }
    else
    {
      v14(v3);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v3);
  }
  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy((__int64)this, v4, *((_QWORD *)this + 17));
    operator delete(*((void **)this + 16));
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  v5 = (char *)this + 112;
  v6 = *(_QWORD **)(*((_QWORD *)this + 14) + 8LL);
  for ( i = v6; !*((_BYTE *)i + 25); v6 = i )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Erase(
      (char *)this + 112,
      i[2]);
    i = (_QWORD *)*i;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64)(v6 + 5));
    operator delete(v6);
  }
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *(_QWORD *)v5;
  **(_QWORD **)v5 = *(_QWORD *)v5;
  *(_QWORD *)(*(_QWORD *)v5 + 16LL) = *(_QWORD *)v5;
  v8 = *(void **)v5;
  *((_QWORD *)this + 15) = 0LL;
  operator delete(v8);
  v9 = (char *)this + 96;
  v10 = *(_QWORD **)(*((_QWORD *)this + 12) + 8LL);
  for ( j = v10; !*((_BYTE *)j + 25); v10 = j )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
      (__int64)this + 96,
      (void *)j[2]);
    j = (_QWORD *)*j;
    operator delete(v10);
  }
  *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *(_QWORD *)v9;
  **(_QWORD **)v9 = *(_QWORD *)v9;
  *(_QWORD *)(*(_QWORD *)v9 + 16LL) = *(_QWORD *)v9;
  v12 = *(void **)v9;
  *((_QWORD *)this + 13) = 0LL;
  operator delete(v12);
  std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Tidy((_QWORD *)this + 10);
  operator delete(*((void **)this + 10));
  std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref((char *)this + 64);
  std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref((char *)this + 48);
  std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref((char *)this + 32);
  std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref((char *)this + 16);
  std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(this);
}
