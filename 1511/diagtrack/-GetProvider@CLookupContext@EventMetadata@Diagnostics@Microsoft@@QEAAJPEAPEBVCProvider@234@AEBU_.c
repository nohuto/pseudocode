/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18006DEA8
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18006E038 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@.c)
 *     ??$_Buynode@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18006E2E0 (--$_Buynode@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x18006E33C (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18006E818 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006E920 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  _QWORD *Ptr; // rbx
  __int64 *v7; // rdi
  _QWORD *v8; // rsi
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v9; // rcx
  __int64 result; // rax
  _QWORD *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  _BYTE v16[80]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD *v17; // [rsp+90h] [rbp+8h] BYREF
  ULONGLONG v18; // [rsp+98h] [rbp+10h] BYREF
  PSRWLOCK v19; // [rsp+A8h] [rbp+20h]

  *a2 = 0LL;
  try
  {
    QueryUnbiasedInterruptTime(&v18);
    v19 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    Ptr = SRWLock[1].Ptr;
    v7 = (__int64 *)Ptr[1];
    v8 = Ptr;
    while ( !*((_BYTE *)v7 + 25) )
    {
      if ( memcmp_0(v7 + 4, a3, 0x10uLL) < 0 )
      {
        v7 = (__int64 *)v7[2];
      }
      else
      {
        v8 = v7;
        v7 = (__int64 *)*v7;
      }
    }
    if ( v8 == Ptr || memcmp_0(a3, v8 + 4, 0x10uLL) < 0 )
      v8 = Ptr;
    if ( v8 == Ptr )
    {
      v11 = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
        &SRWLock[3],
        &v17,
        a3);
      if ( v17 != SRWLock[3].Ptr )
      {
        v11 = v17 + 6;
        if ( v17[9] >= 8uLL )
          v11 = (_QWORD *)*v11;
      }
      v17 = 0LL;
      v12 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v17, a3, v11);
      v13 = std::_Tree_buy<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
              &SRWLock[1],
              a3,
              &v17);
      v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>,void *> *>(
                         &SRWLock[1],
                         v16,
                         v14,
                         v13 + 32,
                         v13);
      *(_QWORD *)(v15 + 56) = v18;
      *a2 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v15 + 48);
      std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(&v17);
      ReleaseSRWLockExclusive(SRWLock);
      result = v12;
    }
    else
    {
      v9 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)v8[6];
      v8[7] = v18;
      if ( v9 )
      {
        *a2 = v9;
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
