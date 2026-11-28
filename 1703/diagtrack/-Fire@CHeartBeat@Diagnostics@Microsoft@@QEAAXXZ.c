/*
 * XREFs of ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E8C8 (-TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102DF4 (-SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@std@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@0@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x180003184 (--$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@std@@YA-AV-$unique_ptr@UHeartB.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000394C (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004D10 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CHeartBeat::Fire(Microsoft::Diagnostics::CHeartBeat *this)
{
  __int64 v2; // rbx
  void **v3; // r14
  __int64 *v4; // rax
  void *v5; // rdi
  _QWORD *v6; // rax
  _DWORD *v7; // r13
  int v8; // eax
  int v9; // r15d
  int v10; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  _DWORD *v14; // rcx
  _DWORD *v15; // rcx
  _Mtx_t v16; // [rsp+28h] [rbp-18h] BYREF
  char v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  void *Block; // [rsp+88h] [rbp+48h] BYREF

  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(this);
  v2 = 0LL;
  v18 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
  if ( !*((_BYTE *)this + 36)
    || (v12 = *((_DWORD *)this + 8), (v12 & 1) != 0)
    && (*((_DWORD *)this + 34)
     || *((_DWORD *)this + 35)
     || *((_QWORD *)this + 18)
     || *((_DWORD *)this + 38)
     || *((_DWORD *)this + 39)
     || *((_DWORD *)this + 40)
     || *((_DWORD *)this + 41))
    || (v12 & 2) != 0
    && (*((_DWORD *)this + 42)
     || *((_DWORD *)this + 43)
     || *((_DWORD *)this + 44)
     || *((_DWORD *)this + 45)
     || *((_DWORD *)this + 46)
     || *((_DWORD *)this + 47)
     || *((_DWORD *)this + 48)
     || *((_DWORD *)this + 49)
     || *((_DWORD *)this + 50)
     || *((_DWORD *)this + 51)
     || *((_QWORD *)this + 37))
    || (v12 & 4) != 0
    || (v12 & 8) != 0
    && (*((_DWORD *)this + 54)
     || *((_DWORD *)this + 55)
     || *((_DWORD *)this + 56)
     || *((_QWORD *)this + 29)
     || *((_DWORD *)this + 60)
     || *((_DWORD *)this + 61)
     || *((_DWORD *)this + 62))
    || (v12 & 0x10) != 0
    || (v12 & 0x20) != 0 && (*((_DWORD *)this + 66) || *((_DWORD *)this + 64) || *((_DWORD *)this + 65))
    || (v12 & 0x40) != 0
    && (*((_DWORD *)this + 67)
     || *((_DWORD *)this + 68)
     || *((_DWORD *)this + 69)
     || *((_DWORD *)this + 64)
     || *((_DWORD *)this + 65)) )
  {
    v3 = (void **)((char *)this + 120);
    v4 = std::make_unique<Microsoft::Diagnostics::HeartBeatCounters,Microsoft::Diagnostics::HeartBeatCounters &>(
           &Block,
           (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 120));
    if ( &v18 != v4 )
    {
      v2 = *v4;
      *v4 = 0LL;
      v18 = v2;
    }
    v5 = Block;
    if ( Block )
    {
      std::wstring::_Tidy_deallocate_only((char *)Block + 160);
      operator delete(v5);
    }
    memset((char *)this + 120, 0, 0xA0uLL);
    v6 = (_QWORD *)((char *)this + 280);
    *((_QWORD *)this + 37) = 0LL;
    if ( *((_QWORD *)this + 38) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_WORD *)v6 = 0;
    v7 = (_DWORD *)((char *)this + 264);
    *((_DWORD *)this + 66) = *((_DWORD *)this + 83);
    if ( v17 )
    {
      v8 = _Mtx_unlock(v16);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    v9 = *(_DWORD *)(v2 + 8) + 1;
    Block = 0LL;
    v10 = Microsoft::Diagnostics::CHeartBeat::LogSynthetic(this, (FILETIME *)v2, (unsigned __int64 *)&Block);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v16,
      (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
    if ( v10 < 0 )
    {
      *((_QWORD *)this + 18) += *(_QWORD *)(v2 + 24);
      *((_DWORD *)this + 60) += *(_DWORD *)(v2 + 120);
      *((_DWORD *)this + 55) += *(_DWORD *)(v2 + 100);
      *((_DWORD *)this + 54) += *(_DWORD *)(v2 + 96);
      *((_DWORD *)this + 38) += *(_DWORD *)(v2 + 32);
      *((_DWORD *)this + 61) += *(_DWORD *)(v2 + 124);
      *((_DWORD *)this + 34) += *(_DWORD *)(v2 + 16);
      *((_DWORD *)this + 35) += *(_DWORD *)(v2 + 20);
      *((_DWORD *)this + 51) += *(_DWORD *)(v2 + 84);
      *((_DWORD *)this + 56) += *(_DWORD *)(v2 + 104);
      *((_QWORD *)this + 29) += *(_QWORD *)(v2 + 112);
      *((_DWORD *)this + 43) += *(_DWORD *)(v2 + 52);
      *v3 = *(void **)v2;
      v14 = (_DWORD *)(v2 + 88);
      if ( *((_DWORD *)this + 52) >= *(_DWORD *)(v2 + 88) )
        v14 = (_DWORD *)((char *)this + 208);
      *((_DWORD *)this + 52) = *v14;
      *((_DWORD *)this + 45) += *(_DWORD *)(v2 + 60);
      *((_DWORD *)this + 46) += *(_DWORD *)(v2 + 64);
      *((_DWORD *)this + 39) += *(_DWORD *)(v2 + 36);
      *((_DWORD *)this + 42) += *(_DWORD *)(v2 + 48);
      *((_DWORD *)this + 47) += *(_DWORD *)(v2 + 68);
      *((_DWORD *)this + 48) += *(_DWORD *)(v2 + 72);
      *((_DWORD *)this + 49) += *(_DWORD *)(v2 + 76);
      *((_DWORD *)this + 50) += *(_DWORD *)(v2 + 80);
      *((_DWORD *)this + 40) += *(_DWORD *)(v2 + 40);
      *((_DWORD *)this + 62) += *(_DWORD *)(v2 + 128);
      *((_DWORD *)this + 41) += *(_DWORD *)(v2 + 44);
      v15 = (_DWORD *)(v2 + 144);
      if ( *v7 >= *(_DWORD *)(v2 + 144) )
        v15 = (_DWORD *)((char *)this + 264);
      *v7 = *v15;
      *((_DWORD *)this + 67) += *(_DWORD *)(v2 + 148);
      *((_DWORD *)this + 68) += *(_DWORD *)(v2 + 152);
      *((_DWORD *)this + 69) += *(_DWORD *)(v2 + 156);
      *((_DWORD *)this + 64) += *(_DWORD *)(v2 + 136);
      *((_DWORD *)this + 65) = *(_DWORD *)(v2 + 140);
    }
    else
    {
      *v3 = Block;
      *((_DWORD *)this + 32) = v9;
    }
    Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
    if ( v17 )
    {
      v11 = _Mtx_unlock(v16);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  else if ( v17 )
  {
    v13 = _Mtx_unlock(v16);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  if ( v2 )
  {
    std::wstring::_Tidy_deallocate_only(v2 + 160);
    operator delete((void *)v2);
  }
}
