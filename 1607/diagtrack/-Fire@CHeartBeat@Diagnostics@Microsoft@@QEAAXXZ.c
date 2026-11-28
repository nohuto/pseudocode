/*
 * XREFs of ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180013188
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800125CC (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x180012758 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002FD24 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@std@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@0@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18004E200 (--$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@std@@YA-AV-$unique_ptr@UHeartB.c)
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18004E2E0 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     memset @ 0x18005187C (memset.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CHeartBeat::Fire(Microsoft::Diagnostics::CHeartBeat *this)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  _FILETIME *v4; // r15
  __int64 *v5; // rax
  _FILETIME v6; // r14
  int v7; // edi
  unsigned int v8; // eax
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  char *v12; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+48h] BYREF

  Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(this);
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById(qword_1801CEFA8, &v12, &GUID_NULL);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  v2 = 0LL;
  v14 = 0LL;
  v12 = (char *)this + 32;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
  std::_Check_C_return(v3);
  LOBYTE(v13) = 1;
  v4 = (_FILETIME *)((char *)this + 112);
  v5 = (__int64 *)std::make_unique<Microsoft::Diagnostics::HeartBeatCounters,Microsoft::Diagnostics::HeartBeatCounters &>(
                    &SystemTimeAsFileTime,
                    (char *)this + 112);
  if ( &v14 != v5 )
  {
    v2 = *v5;
    *v5 = 0LL;
    v14 = v2;
  }
  if ( SystemTimeAsFileTime )
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(&v14);
  memset((char *)this + 112, 0, 0x70uLL);
  v11 = (_QWORD *)((char *)this + 224);
  *((_QWORD *)this + 30) = 0LL;
  if ( *((_QWORD *)this + 31) >= 8uLL )
    v11 = (_QWORD *)*v11;
  *(_WORD *)v11 = 0;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v12);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = SystemTimeAsFileTime;
  v7 = Microsoft::Diagnostics::CHeartBeat::LogSynthetic(
         this,
         *(_QWORD *)&SystemTimeAsFileTime,
         (const struct Microsoft::Diagnostics::HeartBeatCounters *)v2);
  v12 = (char *)this + 32;
  v8 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
  std::_Check_C_return(v8);
  LOBYTE(v13) = 1;
  if ( v7 >= 0 )
  {
    *v4 = v6;
  }
  else
  {
    *((_QWORD *)this + 16) += *(_QWORD *)(v2 + 16);
    *((_DWORD *)this + 40) += *(_DWORD *)(v2 + 48);
    *((_DWORD *)this + 35) += *(_DWORD *)(v2 + 28);
    *((_DWORD *)this + 34) += *(_DWORD *)(v2 + 24);
    *((_DWORD *)this + 43) += *(_DWORD *)(v2 + 60);
    *((_DWORD *)this + 41) += *(_DWORD *)(v2 + 52);
    *((_DWORD *)this + 30) += *(_DWORD *)(v2 + 8);
    *((_DWORD *)this + 51) += *(_DWORD *)(v2 + 92);
    *((_DWORD *)this + 36) += *(_DWORD *)(v2 + 32);
    *((_QWORD *)this + 19) += *(_QWORD *)(v2 + 40);
    *((_DWORD *)this + 45) += *(_DWORD *)(v2 + 68);
    *v4 = *(_FILETIME *)v2;
    v9 = (_DWORD *)((char *)this + 188);
    if ( *((_DWORD *)this + 47) < *(_DWORD *)(v2 + 76) )
      v9 = (_DWORD *)(v2 + 76);
    *((_DWORD *)this + 47) = *v9;
    *((_DWORD *)this + 48) += *(_DWORD *)(v2 + 80);
    *((_DWORD *)this + 49) += *(_DWORD *)(v2 + 84);
    *((_DWORD *)this + 44) += *(_DWORD *)(v2 + 64);
    *((_DWORD *)this + 42) += *(_DWORD *)(v2 + 56);
    *((_DWORD *)this + 50) += *(_DWORD *)(v2 + 88);
    *((_DWORD *)this + 52) += *(_DWORD *)(v2 + 96);
    *((_DWORD *)this + 53) += *(_DWORD *)(v2 + 100);
    *((_DWORD *)this + 54) += *(_DWORD *)(v2 + 104);
    *((_DWORD *)this + 55) += *(_DWORD *)(v2 + 108);
  }
  Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v12);
  if ( v2 )
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(v10);
}
