/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180106800
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800CE048 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800E5F28 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N1@Z @ 0x18010AE68 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N1@Z.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011466C (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117BB4 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::TraceManager(
        Microsoft::Diagnostics::TraceManager *this)
{
  GUID *v2; // rbx
  __int64 v3; // r9
  Microsoft::Diagnostics::AotSlot *v4; // rax
  Microsoft::Diagnostics::MiniSlot *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  v2 = (GUID *)operator new(0x250uLL);
  LOBYTE(v3) = 1;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v2, 0LL, 0LL, v3, -2LL);
  *(_QWORD *)&v2->Data1 = &Microsoft::Diagnostics::AlternativeSlot::`vftable';
  *(_QWORD *)v2[35].Data4 = 0LL;
  v2[36] = GUID_NULL;
  *((_QWORD *)this + 1) = v2;
  v4 = (Microsoft::Diagnostics::AotSlot *)operator new(0x578uLL);
  *((_QWORD *)this + 2) = Microsoft::Diagnostics::AotSlot::AotSlot(v4);
  v5 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x378uLL);
  *((_QWORD *)this + 3) = Microsoft::Diagnostics::MiniSlot::MiniSlot(v5);
  v6 = operator new(0x230uLL);
  LOBYTE(v7) = 1;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v6, 3LL, v7, 0LL, v10);
  *v6 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  *((_QWORD *)this + 4) = v6;
  _Mtx_init_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 40), 258);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
                             v8,
                             0LL,
                             0LL);
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 30) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (__int64)this + 120,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 184), 258);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  return this;
}
