/*
 * XREFs of ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180098B54
 * Callers:
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064210 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006352C (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18009A110 (-_Freenode@-$_List_buy@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VE.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18009A280 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18009A280.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800A0D84 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18016FC0C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18016FC0C.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::~MetadataEngine(
        Microsoft::Diagnostics::MetadataEngine *this,
        void *a2)
{
  char *v3; // rcx
  _QWORD **v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  void *v7; // rdx
  char *v8; // rcx
  wil::details *v9; // rcx
  char *v10; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*(wil::details **)this, a2);
    Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 1), 0xFFFFFFFF, 0x800705B4);
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 3) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 2), a2);
    Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 3), 0xFFFFFFFF, 0x800705B4);
  }
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(
    (Microsoft::Diagnostics::MetadataEngine *)((char *)this + 176),
    a2);
  v3 = (char *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 19) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  v4 = (_QWORD **)*((_QWORD *)this + 15);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  if ( v5 != *((_QWORD **)this + 15) )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_buy<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>::_Freenode();
      v5 = v6;
    }
    while ( v6 != *((_QWORD **)this + 15) );
  }
  std::_Deallocate(*((char **)this + 15), 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::erase(
    (char *)this + 96,
    &v11,
    **((_QWORD **)this + 12),
    *((_QWORD *)this + 12));
  std::_Deallocate(*((char **)this + 12), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::erase(
    (char *)this + 80,
    &v11,
    **((_QWORD **)this + 10),
    *((_QWORD *)this + 10));
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::erase(
    (char *)this + 48,
    &v11,
    **((_QWORD **)this + 6),
    *((_QWORD *)this + 6));
  std::_Deallocate(*((char **)this + 6), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::erase(
    (char *)this + 32,
    &v11,
    **((_QWORD **)this + 4),
    *((_QWORD *)this + 4));
  std::_Deallocate(*((char **)this + 4), 1uLL, 0x50uLL);
  v8 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  v9 = (wil::details *)*((_QWORD *)this + 2);
  if ( v9 )
    wil::details::CloseHandle(v9, v7);
  v10 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  if ( *(_QWORD *)this )
    wil::details::CloseHandle(*(wil::details **)this, v7);
}
