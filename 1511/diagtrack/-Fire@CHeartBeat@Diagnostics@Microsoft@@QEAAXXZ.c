/*
 * XREFs of ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800155BC (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017698 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?_Delete@?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007E150 (-_Delete@-$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U-$default_delete@UHeartBeatCoun.c)
 *     ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@nstd@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18007E188 (--$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@nstd@@YA-AV-$unique_ptr@UHeart.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18007E26C (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CHeartBeat::Fire(Microsoft::Diagnostics::CHeartBeat *this)
{
  __int64 v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _FILETIME v6; // r14
  Microsoft::Diagnostics::CHeartBeat *v7; // rcx
  int v8; // edi
  _DWORD *v9; // rcx
  char *v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(this);
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById(qword_180176C98, &v10, &GUID_NULL);
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)&v10);
  v2 = 0LL;
  v12 = 0LL;
  v10 = (char *)this + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v11 = 1;
  v3 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::HeartBeatCounters,Microsoft::Diagnostics::HeartBeatCounters &>(
                    &SystemTimeAsFileTime,
                    this);
  if ( &v12 != v3 )
  {
    v4 = *v3;
    *v3 = 0LL;
    if ( v4 )
    {
      std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::_Delete(&v12);
      v2 = v4;
      v12 = v4;
    }
  }
  std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::_Delete(&SystemTimeAsFileTime);
  memset_0(this, 0, 0x70uLL);
  v5 = (_QWORD *)((char *)this + 112);
  *((_QWORD *)this + 16) = 0LL;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v5 = (_QWORD *)*v5;
  *(_WORD *)v5 = 0;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v10);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = SystemTimeAsFileTime;
  v8 = Microsoft::Diagnostics::CHeartBeat::LogSynthetic(
         v7,
         *(_QWORD *)&SystemTimeAsFileTime,
         (const struct Microsoft::Diagnostics::HeartBeatCounters *)v2);
  v10 = (char *)this + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v11 = 1;
  if ( v8 >= 0 )
  {
    *(_FILETIME *)this = v6;
  }
  else
  {
    *((_QWORD *)this + 2) += *(_QWORD *)(v2 + 16);
    *((_DWORD *)this + 12) += *(_DWORD *)(v2 + 48);
    *((_DWORD *)this + 7) += *(_DWORD *)(v2 + 28);
    *((_DWORD *)this + 6) += *(_DWORD *)(v2 + 24);
    *((_DWORD *)this + 15) += *(_DWORD *)(v2 + 60);
    *((_DWORD *)this + 13) += *(_DWORD *)(v2 + 52);
    *((_DWORD *)this + 2) += *(_DWORD *)(v2 + 8);
    *((_DWORD *)this + 23) += *(_DWORD *)(v2 + 92);
    *((_DWORD *)this + 8) += *(_DWORD *)(v2 + 32);
    *((_QWORD *)this + 5) += *(_QWORD *)(v2 + 40);
    *((_DWORD *)this + 17) += *(_DWORD *)(v2 + 68);
    *(_QWORD *)this = *(_QWORD *)v2;
    v9 = (_DWORD *)((char *)this + 76);
    if ( *((_DWORD *)this + 19) < *(_DWORD *)(v2 + 76) )
      v9 = (_DWORD *)(v2 + 76);
    *((_DWORD *)this + 19) = *v9;
    *((_DWORD *)this + 20) += *(_DWORD *)(v2 + 80);
    *((_DWORD *)this + 21) += *(_DWORD *)(v2 + 84);
    *((_DWORD *)this + 16) += *(_DWORD *)(v2 + 64);
    *((_DWORD *)this + 14) += *(_DWORD *)(v2 + 56);
    *((_DWORD *)this + 22) += *(_DWORD *)(v2 + 88);
    *((_DWORD *)this + 24) += *(_DWORD *)(v2 + 96);
    *((_DWORD *)this + 25) += *(_DWORD *)(v2 + 100);
    *((_DWORD *)this + 26) += *(_DWORD *)(v2 + 104);
  }
  Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v10);
  std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::_Delete(&v12);
}
