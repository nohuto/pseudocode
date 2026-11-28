/*
 * XREFs of ?UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEBUIFlightsInfo@@@Z @ 0x180085F50
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StaticFlightChangeCallback@CAsimovSharedPartAState@Diagnostics@Microsoft@@CAXPEBUIFlightsInfo@@PEAX@Z @ 0x1800D5DD0 (-StaticFlightChangeCallback@CAsimovSharedPartAState@Diagnostics@Microsoft@@CAXPEBUIFlightsInfo@@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateFlightIdList(
        _RTL_CRITICAL_SECTION *this,
        const struct IFlightsInfo *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  int v4; // [rsp+20h] [rbp-50h] BYREF
  void *v5; // [rsp+28h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp-40h] BYREF
  char v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  void *Src[4]; // [rsp+48h] [rbp-28h] BYREF

  v8 = -2LL;
  if ( (*(int (__fastcall **)(const struct IFlightsInfo *, void **, int *))(*(_QWORD *)a2 + 32LL))(a2, &v5, &v4) >= 0 )
  {
    std::wstring::wstring(Src, &word_180111618);
    if ( v5 )
      std::wstring::assign(Src, v5);
    v6 = this + 4;
    EnterCriticalSection(this + 4);
    v7 = 1;
    if ( v4 && Src[2] )
    {
      std::wstring::operator=((void **)&this[5].DebugInfo, Src);
    }
    else
    {
      v3 = this + 5;
      this[5].OwningThread = 0LL;
      if ( this[5].LockSemaphore >= (HANDLE)8 )
        v3 = (_RTL_CRITICAL_SECTION *)v3->DebugInfo;
      LOWORD(v3->DebugInfo) = 0;
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v6);
    std::wstring::_Tidy(Src, 1, 0LL);
  }
}
