/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010AC64
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18007D0BC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CB87C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ??$_Buynode@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801099DC (--$_Buynode@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18010A0C4 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18010A55C (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x18010AE90 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        struct _GUID *a3)
{
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v6; // rdx
  __int64 result; // rax
  _QWORD *v8; // rsi
  unsigned int v9; // ebx
  char *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13[8]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG v15; // [rsp+88h] [rbp+10h] BYREF
  PSRWLOCK v16; // [rsp+98h] [rbp+20h]

  *a2 = 0LL;
  try
  {
    QueryUnbiasedInterruptTime(&v15);
    v16 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
      (__int64 *)&SRWLock[1],
      &v14,
      a3);
    if ( v14 == SRWLock[1].Ptr )
    {
      v8 = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::find(
        (__int64 *)&SRWLock[3],
        &v14,
        a3);
      if ( v14 != SRWLock[3].Ptr )
      {
        v8 = v14 + 6;
        if ( v14[9] >= 8uLL )
          v8 = (_QWORD *)*v8;
      }
      v14 = 0LL;
      v9 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v14, a3, v8);
      v10 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
              &SRWLock[1].Ptr,
              a3,
              (__int64 *)&v14);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
        (__int64 *)&SRWLock[1],
        (__int64)v13,
        v11,
        v10 + 32,
        (__int64)v10);
      v12 = v13[0];
      *(_QWORD *)(v13[0] + 56) = v15;
      *a2 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v12 + 48);
      if ( v14 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()(v12, (__int64)v14);
      ReleaseSRWLockExclusive(SRWLock);
      result = v9;
    }
    else
    {
      v6 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)v14[6];
      v14[7] = v15;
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
