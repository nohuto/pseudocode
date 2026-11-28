/*
 * XREFs of ?UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x18001BE00
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x18008B560 (-OnFlightIdsChange@FlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@UE.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  char *v7; // [rsp+28h] [rbp-50h] BYREF
  char v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  _BYTE Src[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]

  v9 = -2LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v6) >= 0 )
  {
    std::wstring::wstring(Src, &pwsz);
    if ( v6 )
      std::wstring::assign(Src, v6);
    v7 = (char *)this + 304;
    v3 = _Mtx_lock((Microsoft::Diagnostics::CAsimovSharedPartAState *)((char *)this + 304));
    std::_Check_C_return(v3);
    v8 = 1;
    if ( v11 )
    {
      std::wstring::operator=((char *)this + 384, Src);
    }
    else
    {
      v5 = (_QWORD *)((char *)this + 384);
      *((_QWORD *)this + 50) = 0LL;
      if ( *((_QWORD *)this + 51) >= 8uLL )
        v5 = (_QWORD *)*v5;
      *(_WORD *)v5 = 0;
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
    LOBYTE(v4) = 1;
    std::wstring::_Tidy(Src, v4, 0LL);
  }
}
