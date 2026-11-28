/*
 * XREFs of ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F328
 * Callers:
 *     ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007799C (--$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTraceManager@D.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18000FF1C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1800127BC (-_Init@-$_Hash@V-$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ??$make_unique@VCAlternativeSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAlternativeSlot@Diagnostics@Microsoft@@U?$default_delete@VCAlternativeSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800774E8 (--$make_unique@VCAlternativeSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAlternative.c)
 *     ??$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMiniSlot@Diagnostics@Microsoft@@U?$default_delete@VCMiniSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007791C (--$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCMiniSlot@Diagnosti.c)
 *     ??$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAotSlot@Diagnostics@Microsoft@@U?$default_delete@VCAotSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007795C (--$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAotSlot@Diagnostics.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::CTraceManager(
        Microsoft::Diagnostics::CTraceManager *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  char *v10; // [rsp+68h] [rbp+10h] BYREF
  char *v11; // [rsp+70h] [rbp+18h] BYREF
  char *v12; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CTraceManager::`vftable';
  v2 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CAlternativeSlot,>(&v10);
  v3 = *v2;
  *v2 = 0LL;
  *((_QWORD *)this + 1) = v3;
  if ( v10 )
    (**(void (__fastcall ***)(char *, __int64))v10)(v10, 1LL);
  v4 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CAotSlot,>(&v11);
  v5 = *v4;
  *v4 = 0LL;
  *((_QWORD *)this + 2) = v5;
  if ( v11 )
    (**(void (__fastcall ***)(char *, __int64))v11)(v11, 1LL);
  v6 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CMiniSlot,>(&v12);
  v7 = *v6;
  *v6 = 0LL;
  *((_QWORD *)this + 3) = v7;
  if ( v12 )
    (**(void (__fastcall ***)(char *, __int64))v12)(v12, 1LL);
  v10 = (char *)this + 32;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32), 258);
  v11 = (char *)this + 112;
  *((_DWORD *)this + 28) = 0;
  v12 = (char *)this + 120;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 15) = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
                             v8,
                             0LL,
                             0LL);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 28) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Init(
    (char *)this + 112,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CTraceManager *)((char *)this + 176), 258);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  return this;
}
