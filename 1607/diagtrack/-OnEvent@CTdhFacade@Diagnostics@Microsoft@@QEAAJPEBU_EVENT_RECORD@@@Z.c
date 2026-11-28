/*
 * XREFs of ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180042254
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007F66C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x1800B74EC (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18010A608 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@U_GUID@@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x18012F71C (--$make_unique@$$BY0A@U_GUID@@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180142B18 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  char *v4; // rsi
  _DWORD *v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned int v8; // r15d
  _OWORD *v9; // rsi
  int v10; // edi
  unsigned int i; // edx
  unsigned int j; // edi
  LPCWSTR *v13; // r8
  _DWORD *v14; // r10
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  TraceLoggingHProvider v18; // r10
  const GUID *v19; // r8
  const GUID *v20; // r9
  const struct _TlgProvider_t *Ptr; // rcx
  const struct _TlgProvider_t *v22; // rcx
  int cData; // [rsp+20h] [rbp-C8h]
  _BYTE v24[8]; // [rsp+30h] [rbp-B8h] BYREF
  void *Block; // [rsp+38h] [rbp-B0h] BYREF
  PSRWLOCK SRWLocka[2]; // [rsp+40h] [rbp-A8h] BYREF
  LPCWSTR pwsz[3]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-80h]
  char *v29; // [rsp+70h] [rbp-78h]
  int v30; // [rsp+78h] [rbp-70h]
  int v31; // [rsp+7Ch] [rbp-6Ch]
  _BYTE pData[32]; // [rsp+80h] [rbp-68h] BYREF
  char *v33; // [rsp+A0h] [rbp-48h] BYREF
  int v34; // [rsp+A8h] [rbp-40h]
  int v35; // [rsp+ACh] [rbp-3Ch]
  void **p_Block; // [rsp+B0h] [rbp-38h]
  int v37; // [rsp+B8h] [rbp-30h]
  int v38; // [rsp+BCh] [rbp-2Ch]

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
      v24[0] = 0;
      LODWORD(Block) = -2147418113;
      wil::srwlock::lock_exclusive(&SRWLock[8], SRWLocka);
      LODWORD(Block) = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                         (int)SRWLock + 136,
                         (_DWORD)a2,
                         *((_QWORD *)a2 + 12),
                         *((unsigned __int16 *)a2 + 43),
                         (__int64)v24,
                         (__int64)&SRWLock[9]);
      if ( v24[0] )
      {
        LOBYTE(cData) = v24[0];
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
          if ( *(_DWORD *)Ptr > 4u
            && (*((_DWORD *)Ptr + 4) & 0x10000) != 0
            && (*((_QWORD *)Ptr + 3) & 0x10000LL) == *((_QWORD *)Ptr + 3) )
          {
            v33 = v4;
            v34 = 16;
            v35 = 0;
            p_Block = &Block;
            v37 = 4;
            v38 = 0;
            TlgWrite(Ptr, &unk_1801731C6, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      if ( v24[0] )
      {
        v22 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
        if ( v22 )
        {
          if ( *(_DWORD *)v22 > 4u
            && (*((_DWORD *)v22 + 4) & 0x10000) != 0
            && (*((_QWORD *)v22 + 3) & 0x10000LL) == *((_QWORD *)v22 + 3) )
          {
            v29 = v4;
            v30 = 16;
            v31 = 0;
            TlgWrite(v22, &unk_180173216, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)pwsz);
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
    v9 = v6 + 1;
    v10 = v7 - 4;
    std::make_unique<_GUID [0]>(&Block, v8);
    for ( i = 0; i < v8; ++i )
    {
      if ( (unsigned __int64)v10 < 0x10 )
      {
        if ( Block )
          operator delete(Block);
        return 2147942487LL;
      }
      *((_OWORD *)Block + i) = *v9++;
      v10 -= 16;
    }
    std::wstring::wstring(pwsz, v9, (unsigned __int64)v10 >> 1);
    for ( j = 0; j < v8; ++j )
    {
      v13 = pwsz;
      if ( v28 >= 8 )
        v13 = (LPCWSTR *)pwsz[0];
      Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        SRWLock,
        (const struct _GUID *)Block + j,
        (const unsigned __int16 *)v13);
    }
    v14 = SRWLock[7].Ptr;
    if ( v14 && *v14 > 4u && (v14[4] & 0x10000) != 0 && (*((_QWORD *)v14 + 3) & 0x10000LL) == *((_QWORD *)v14 + 3) )
    {
      v15 = (const WCHAR *)pwsz;
      if ( v28 >= 8 )
        v15 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v33, v15);
      TlgWrite(v18, &unk_180173255, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy(pwsz, 1, 0LL);
    if ( Block )
      operator delete(Block);
    return 0LL;
  }
  return 2147942487LL;
}
