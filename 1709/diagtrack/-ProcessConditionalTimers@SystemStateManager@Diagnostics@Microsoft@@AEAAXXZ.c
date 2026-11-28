/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077BFC
 * Callers:
 *     _lambda_e643f1d08e6b94578a286aa8d8b12e40_::operator() @ 0x180075F94 (_lambda_e643f1d08e6b94578a286aa8d8b12e40_--operator().c)
 *     ?EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180077210 (-EventTimerCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x18003A074 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A074.c)
 *     ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXXZ@1@@Z @ 0x180073E68 (--$emplace_back@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$fu.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076FCC (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18007D0C8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1800A1DC8 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  __int64 *v2; // rsi
  __int64 *v3; // rbx
  const WCHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  char **v7; // rax
  __int64 *v8; // rax
  __int64 *i; // rax
  int v10; // eax
  char *v11; // rdi
  char *v12; // rbx
  char *v13; // rsi
  char *j; // rbx
  void *v15; // [rsp+38h] [rbp-39h] BYREF
  __int128 v16; // [rsp+40h] [rbp-31h]
  _Mtx_t v17; // [rsp+50h] [rbp-21h] BYREF
  char v18; // [rsp+58h] [rbp-19h]
  __int64 v19; // [rsp+60h] [rbp-11h]
  char *Src[4]; // [rsp+68h] [rbp-9h] BYREF
  char v21[32]; // [rsp+88h] [rbp+17h] BYREF

  v19 = -2LL;
  v15 = 0LL;
  v16 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v2 = (__int64 *)*((_QWORD *)this + 11);
  v3 = (__int64 *)*v2;
  while ( v3 != v2 )
  {
    if ( *(_BYTE *)(v3[8] + 76)
      && Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(this, (__int64)(v3 + 4)) )
    {
      *(_BYTE *)(v3[8] + 76) = 0;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
      {
        v4 = (const WCHAR *)(v3[8] + 8);
        if ( *(_QWORD *)(v3[8] + 32) >= 8uLL )
          v4 = *(const WCHAR **)v4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v4);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFDC9, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      v7 = std::operator+<unsigned short>(Src, L"TimerWake: ", (_QWORD *)(v3[8] + 8));
      Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v7);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::function<void (void)>::function<void (void)>(Src, v3[8] + 88);
      std::vector<std::function<void (void)>>::emplace_back<std::function<void (void)>>((__int64 *)&v15, (__int64)Src);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(Src);
    }
    if ( !*((_BYTE *)v3 + 25) )
    {
      v8 = (__int64 *)v3[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  if ( v18 )
  {
    v10 = _Mtx_unlock(v17);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  v11 = (char *)v15;
  v12 = (char *)v15;
  v13 = (char *)v16;
  while ( v12 != v13 )
  {
    std::_Func_class<void,>::operator()(v12);
    v12 += 64;
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  if ( v11 )
  {
    for ( j = v11; j != v13; j += 64 )
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(j);
    std::_Deallocate(v11, (__int64)(*((_QWORD *)&v16 + 1) - (_QWORD)v11) >> 6, 0x40uLL);
  }
}
