/*
 * XREFs of ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180051D0C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180054EE4 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18016AB48 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@U_GUID@@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x180189EF4 (--$make_unique@$$BY0A@U_GUID@@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18019962C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  char *v4; // rsi
  _DWORD *v6; // rsi
  unsigned int v7; // edi
  unsigned int v8; // r15d
  char *v9; // rsi
  unsigned int v10; // edi
  unsigned int i; // edx
  unsigned int j; // edi
  LPCWSTR *v13; // r8
  _DWORD *v14; // r10
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  TraceLoggingHProvider v18; // r10
  __int64 v19; // r8
  const struct _TlgProvider_t *Ptr; // rcx
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  const struct _TlgProvider_t *v24; // rcx
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  int cData; // [rsp+20h] [rbp-C8h]
  _BYTE v29[8]; // [rsp+30h] [rbp-B8h] BYREF
  void *Block; // [rsp+38h] [rbp-B0h] BYREF
  PSRWLOCK SRWLocka[2]; // [rsp+40h] [rbp-A8h] BYREF
  LPCWSTR pwsz[3]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-80h]
  _BYTE pData[32]; // [rsp+70h] [rbp-78h] BYREF
  char *v35; // [rsp+90h] [rbp-58h] BYREF
  int v36; // [rsp+98h] [rbp-50h]
  int v37; // [rsp+9Ch] [rbp-4Ch]
  void **p_Block; // [rsp+A0h] [rbp-48h]
  int v39; // [rsp+A8h] [rbp-40h]
  int v40; // [rsp+ACh] [rbp-3Ch]

  SRWLocka[1] = (PSRWLOCK)-2LL;
  v4 = (char *)a2 + 24;
  if ( *((_QWORD *)a2 + 3) != __PAIR64__(*(unsigned int *)&EventTraceGuid.Data2, 1761466624)
    || *((_DWORD *)a2 + 8) != *(_DWORD *)EventTraceGuid.Data4
    || *((_DWORD *)a2 + 9) != *(_DWORD *)&EventTraceGuid.Data4[4]
    || *((_BYTE *)a2 + 45) != 67 )
  {
    if ( *((_WORD *)a2 + 20) == 0xFFFE
      && *((_WORD *)a2 + 23) == 0xFFFE
      && *((_BYTE *)a2 + 45) == 0xFE
      && *((_BYTE *)a2 + 42) == 1 )
    {
      v29[0] = 0;
      LODWORD(Block) = -2147418113;
      wil::srwlock::lock_exclusive(&SRWLock[8], SRWLocka);
      LODWORD(Block) = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                         (int)SRWLock + 136,
                         (_DWORD)a2,
                         *((_QWORD *)a2 + 12),
                         *((unsigned __int16 *)a2 + 43),
                         (__int64)v29,
                         (__int64)&SRWLock[9]);
      if ( v29[0] )
      {
        LOBYTE(cData) = v29[0];
        std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
          &SRWLock[19],
          pwsz,
          v19,
          v4,
          cData);
      }
      if ( SRWLocka[0] )
        ReleaseSRWLockExclusive(SRWLocka[0]);
      if ( (int)Block < 0 )
      {
        Ptr = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
        if ( Ptr )
        {
          if ( *(_DWORD *)Ptr > 4u && TlgKeywordOn(Ptr, 0x10000uLL) )
          {
            v35 = v4;
            v36 = 16;
            v37 = 0;
            p_Block = &Block;
            v39 = 4;
            v40 = 0;
            TlgWrite(v21, &unk_1801D3F52, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      if ( v29[0] )
      {
        v24 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
        if ( v24 )
        {
          if ( *(_DWORD *)v24 > 4u )
          {
            if ( TlgKeywordOn(v24, 0x10000uLL) )
            {
              v35 = v4;
              v36 = 16;
              v37 = 0;
              TlgWrite(v25, &unk_1801D3F13, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    return 0LL;
  }
  v6 = (_DWORD *)*((_QWORD *)a2 + 12);
  v7 = *((unsigned __int16 *)a2 + 43);
  if ( v7 >= 4 )
  {
    v8 = *v6;
    v9 = (char *)(v6 + 1);
    v10 = v7 - 4;
    std::make_unique<_GUID [0]>(&Block, v8);
    for ( i = 0; i < v8; ++i )
    {
      if ( v10 < 0x10 )
      {
        if ( Block )
          operator delete(Block);
        return 2147942487LL;
      }
      *((_OWORD *)Block + i) = *(_OWORD *)v9;
      v9 += 16;
      v10 -= 16;
    }
    std::wstring::wstring((__int64)pwsz, v9, (unsigned __int64)(int)v10 >> 1);
    for ( j = 0; j < v8; ++j )
    {
      v13 = pwsz;
      if ( v33 >= 8 )
        v13 = (LPCWSTR *)pwsz[0];
      Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        SRWLock,
        (const struct _GUID *)Block + j,
        (const unsigned __int16 *)v13);
    }
    v14 = SRWLock[7].Ptr;
    if ( v14 && *v14 > 4u && TlgKeywordOn((TraceLoggingHProvider)SRWLock[7].Ptr, 0x10000uLL) )
    {
      v15 = (const WCHAR *)pwsz;
      if ( v33 >= 8 )
        v15 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v35, v15);
      TlgWrite(v18, &unk_1801D3FA2, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate_only((__int64)pwsz);
    if ( Block )
      operator delete(Block);
    return 0LL;
  }
  return 2147942487LL;
}
