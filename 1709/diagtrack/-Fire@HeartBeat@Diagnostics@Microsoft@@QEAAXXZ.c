/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C19C
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ACE8C (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180140A84 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18015BE38 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015C9E0 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18015D300 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E570 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E754 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeatCounters *v2; // rbx
  int v3; // eax
  Microsoft::Diagnostics::HeartBeatCounters *v4; // rax
  unsigned __int64 *v5; // r14
  _QWORD *v6; // rax
  _DWORD *v7; // r13
  int v8; // eax
  int v9; // r15d
  int v10; // edi
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-18h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  unsigned __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::Diagnostics::HeartBeatCounters *v17; // [rsp+88h] [rbp+48h]

  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  v2 = 0LL;
  v17 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v4 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0xD8uLL);
    v5 = (unsigned __int64 *)((char *)this + 120);
    v2 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v4,
           (Microsoft::Diagnostics::HeartBeat *)((char *)this + 120));
    v17 = v2;
    memset((char *)this + 120, 0, 0xB8uLL);
    v6 = (_QWORD *)((char *)this + 304);
    *((_QWORD *)this + 40) = 0LL;
    if ( *((_QWORD *)this + 41) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_WORD *)v6 = 0;
    v7 = (_DWORD *)((char *)this + 288);
    *((_DWORD *)this + 72) = *((_DWORD *)this + 89);
    if ( v15 )
    {
      v8 = _Mtx_unlock(v14);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    v9 = *((_DWORD *)v2 + 2) + 1;
    v16 = 0LL;
    v10 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(this, v2, &v16);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
    if ( v10 < 0 )
    {
      *((_QWORD *)this + 18) += *((_QWORD *)v2 + 3);
      *((_DWORD *)this + 66) += *((_DWORD *)v2 + 36);
      *((_DWORD *)this + 61) += *((_DWORD *)v2 + 31);
      *((_DWORD *)this + 60) += *((_DWORD *)v2 + 30);
      *((_DWORD *)this + 38) += *((_DWORD *)v2 + 8);
      *((_DWORD *)this + 67) += *((_DWORD *)v2 + 37);
      *((_DWORD *)this + 34) += *((_DWORD *)v2 + 4);
      *((_DWORD *)this + 35) += *((_DWORD *)v2 + 5);
      *((_DWORD *)this + 42) += *((_DWORD *)v2 + 12);
      *((_QWORD *)this + 22) += *((_QWORD *)v2 + 7);
      *((_DWORD *)this + 62) += *((_DWORD *)v2 + 32);
      *((_QWORD *)this + 32) += *((_QWORD *)v2 + 17);
      *((_DWORD *)this + 50) += *((_DWORD *)v2 + 20);
      *((_DWORD *)this + 53) += *((_DWORD *)v2 + 23);
      *((_DWORD *)this + 54) += *((_DWORD *)v2 + 24);
      *v5 = *(_QWORD *)v2;
      v11 = (_DWORD *)((char *)v2 + 112);
      if ( *((_DWORD *)this + 58) >= *((_DWORD *)v2 + 28) )
        v11 = (_DWORD *)((char *)this + 232);
      *((_DWORD *)this + 58) = *v11;
      *((_DWORD *)this + 47) += *((_DWORD *)v2 + 17);
      *((_DWORD *)this + 48) += *((_DWORD *)v2 + 18);
      *((_DWORD *)this + 39) += *((_DWORD *)v2 + 9);
      *((_DWORD *)this + 46) += *((_DWORD *)v2 + 16);
      *((_DWORD *)this + 49) += *((_DWORD *)v2 + 19);
      *((_DWORD *)this + 55) += *((_DWORD *)v2 + 25);
      *((_DWORD *)this + 56) += *((_DWORD *)v2 + 26);
      *((_DWORD *)this + 51) += *((_DWORD *)v2 + 21);
      *((_DWORD *)this + 40) += *((_DWORD *)v2 + 10);
      *((_DWORD *)this + 68) += *((_DWORD *)v2 + 38);
      *((_DWORD *)this + 41) += *((_DWORD *)v2 + 11);
      v12 = (_DWORD *)((char *)v2 + 168);
      if ( *v7 >= *((_DWORD *)v2 + 42) )
        v12 = (_DWORD *)((char *)this + 288);
      *v7 = *v12;
      *((_DWORD *)this + 73) += *((_DWORD *)v2 + 43);
      *((_DWORD *)this + 74) += *((_DWORD *)v2 + 44);
      *((_DWORD *)this + 75) += *((_DWORD *)v2 + 45);
      *((_DWORD *)this + 70) += *((_DWORD *)v2 + 40);
      *((_DWORD *)this + 71) = *((_DWORD *)v2 + 41);
    }
    else
    {
      *v5 = v16;
      *((_DWORD *)this + 32) = v9;
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    if ( v15 )
    {
      v13 = _Mtx_unlock(v14);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  else if ( v15 )
  {
    v3 = _Mtx_unlock(v14);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  if ( v2 )
  {
    std::wstring::_Tidy_deallocate((__int64)v2 + 184);
    operator delete(v2);
  }
}
