/*
 * XREFs of ?UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x1800364D0
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x1800D7CE0 (-OnFlightIdsChange@FlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@UE.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  __int64 v5; // r8
  void *v6; // [rsp+20h] [rbp-50h] BYREF
  _Mtx_t v7; // [rsp+28h] [rbp-48h] BYREF
  char v8; // [rsp+30h] [rbp-40h]
  __int64 v9; // [rsp+38h] [rbp-38h]
  _WORD Src[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v9 = -2LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, void **))(*(_QWORD *)a2 + 40LL))(a2, &v6) >= 0 )
  {
    v11 = 0LL;
    v12 = 7LL;
    Src[0] = 0;
    if ( v6 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)v6 + v5) );
      std::wstring::assign(Src, v6);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v7,
      (Microsoft::Diagnostics::CAsimovSharedPartAState *)((char *)this + 272));
    if ( v11 )
    {
      std::wstring::operator=((char *)this + 352, Src);
    }
    else
    {
      v3 = (_QWORD *)((char *)this + 352);
      *((_QWORD *)this + 46) = 0LL;
      if ( *((_QWORD *)this + 47) >= 8uLL )
        v3 = (_QWORD *)*v3;
      *(_WORD *)v3 = 0;
    }
    if ( v8 )
    {
      v4 = _Mtx_unlock(v7);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    std::wstring::_Tidy_deallocate_only(Src);
  }
}
