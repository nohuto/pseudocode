/*
 * XREFs of ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180034250
 * Callers:
 *     ??$make_shared@VCAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCAppIdMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180076BC4 (--$make_shared@VCAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCAppIdMetadata.c)
 * Callees:
 *     ??0CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001223C (--0CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1800127BC (-_Init@-$_Hash@V-$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ??0?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@AEBV?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@1@AEBV?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180012BBC (--0-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180034A90 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagno.c)
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18006A044 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostic.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18006AB9C (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$_List_iterator@V-$_List_val@U-$_Lis_ea_18006AB9C.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::CAppIdMetadata *__fastcall Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata(
        Microsoft::Diagnostics::CAppIdMetadata *this)
{
  __int64 v2; // rcx
  bool v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rcx
  char *v7; // [rsp+58h] [rbp+10h] BYREF
  char *v8; // [rsp+60h] [rbp+18h]

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CAppIdMetadata::`vftable';
  Microsoft::Diagnostics::CAppIdCache::CAppIdCache((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 128));
  v7 = (char *)this + 208;
  *((_DWORD *)this + 52) = 0;
  v8 = (char *)this + 216;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 52) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Init(
    (_QWORD *)this + 26,
    8LL,
    v3);
  HIDWORD(v7) = ((unsigned __int64)this + 272) >> 32;
  LODWORD(v7) = 0;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>(
    (_QWORD *)this + 34,
    &v7);
  v7 = (char *)this + 336;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 42) = std::_List_alloc<std::_List_base_types<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>>::_Buynode0(
                             v4,
                             0LL,
                             0LL);
  v7 = (char *)this + 352;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 44) = std::_List_alloc<std::_List_base_types<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>>::_Buynode0(
                             v5,
                             0LL,
                             0LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 368), 258);
  *((_QWORD *)this + 56) = 0LL;
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 1;
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this);
  return this;
}
