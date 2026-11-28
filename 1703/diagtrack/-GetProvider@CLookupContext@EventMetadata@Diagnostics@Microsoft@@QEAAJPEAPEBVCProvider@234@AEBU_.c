/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180053520
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x180054158 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800547E0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180054C5C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ??$_Buynode@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180055400 (--$_Buynode@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800554A8 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800559A4 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v6; // rdx
  __int64 result; // rax
  _QWORD *v8; // rsi
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  PublisherManifestResource **v13; // rbx
  unsigned int v14; // edx
  _QWORD v15[8]; // [rsp+38h] [rbp-40h] BYREF
  void *Block; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG v17; // [rsp+88h] [rbp+10h] BYREF
  PSRWLOCK v18; // [rsp+98h] [rbp+20h]

  *a2 = 0LL;
  try
  {
    QueryUnbiasedInterruptTime(&v17);
    v18 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
      &SRWLock[1],
      &Block,
      a3);
    if ( Block == SRWLock[1].Ptr )
    {
      v8 = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
        &SRWLock[3],
        &Block,
        a3);
      if ( Block != SRWLock[3].Ptr )
      {
        v8 = (char *)Block + 48;
        if ( *((_QWORD *)Block + 9) >= 8uLL )
          v8 = (_QWORD *)*v8;
      }
      Block = 0LL;
      v9 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&Block, a3, v8);
      v10 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
              &SRWLock[1],
              a3,
              &Block);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
        &SRWLock[1],
        v15,
        v11,
        v10 + 32,
        v10);
      v12 = v15[0];
      *(_QWORD *)(v15[0] + 56LL) = v17;
      *a2 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v12 + 48);
      v13 = (PublisherManifestResource **)Block;
      if ( Block )
      {
        std::wstring::_Tidy_deallocate_only((__int64)Block + 8);
        if ( *v13 )
          PublisherManifestResource::`scalar deleting destructor'(*v13, v14);
        operator delete(v13);
      }
      ReleaseSRWLockExclusive(SRWLock);
      result = v9;
    }
    else
    {
      v6 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)*((_QWORD *)Block + 6);
      *((_QWORD *)Block + 7) = v17;
      if ( v6 )
      {
        *a2 = v6;
        ReleaseSRWLockExclusive(SRWLock);
        result = 0LL;
      }
      else
      {
        ReleaseSRWLockExclusive(SRWLock);
        result = 2147943568LL;
      }
    }
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
