/*
 * XREFs of ?SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x180087014
 * Callers:
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180012490 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EndpointConfig::SetVortexRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  v2 = a2;
  v7 = a1;
  v4 = _Mtx_lock((_Mtx_t)a1);
  std::_Check_C_return(v4);
  v8 = 1;
  if ( (_DWORD)v2 == 5 )
  {
    v5 = -2147467259;
  }
  else
  {
    v5 = 0;
    if ( (_DWORD)v2 )
    {
      std::wstring::assign((_QWORD *)(a1 + 112), *((_WORD **)&off_180147380 + v2));
      std::wstring::assign((_QWORD *)(a1 + 80), *((_WORD **)&off_180147358 + v2));
    }
    *(_DWORD *)(a1 + 376) = v2;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return v5;
}
