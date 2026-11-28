/*
 * XREFs of ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C790
 * Callers:
 *     ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000D140 (-EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEA.c)
 *     _lambda_a0bf7d138ef38f4b825a3e7988ad83dd_::operator() @ 0x1800EC4C0 (_lambda_a0bf7d138ef38f4b825a3e7988ad83dd_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18000CB64 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180036BC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036BC0.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdi
  __int64 v4; // rax
  int v5; // eax
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _Mtx_t v9; // [rsp+30h] [rbp-58h] BYREF
  char v10; // [rsp+38h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  _BYTE Src[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-20h] BYREF

  v11 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  v2 = (__int64 *)*((_QWORD *)this + 12);
  v3 = v2;
  while ( 1 )
  {
    v2 = (__int64 *)*v2;
    if ( v2 == v3 )
      break;
    if ( *(_BYTE *)(v2[3] + 76) && Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(this, (void *)v2[2]) )
    {
      *(_BYTE *)(v2[3] + 76) = 0;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
      {
        v6 = (const WCHAR *)(v2[3] + 8);
        if ( *(_QWORD *)(v2[3] + 32) >= 8uLL )
          v6 = *(const WCHAR **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v6);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9CE0, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      v4 = std::operator+<unsigned short>(Src, L"TimerWake: ");
      Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v4);
      std::wstring::_Tidy_deallocate_only(Src);
      SetEvent((HANDLE)v2[2]);
    }
  }
  if ( v10 )
  {
    v5 = _Mtx_unlock(v9);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
}
