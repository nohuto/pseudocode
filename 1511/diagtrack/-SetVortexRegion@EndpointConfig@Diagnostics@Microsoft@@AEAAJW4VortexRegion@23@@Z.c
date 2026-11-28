/*
 * XREFs of ?SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x1800D18B0
 * Callers:
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D1564 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EndpointConfig::SetVortexRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  void *v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  v2 = a2;
  v7 = a1;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  v8 = 1;
  if ( (_DWORD)v2 == 5 )
  {
    v4 = -2147467259;
  }
  else
  {
    v4 = 0;
    if ( (_DWORD)v2 )
    {
      std::wstring::assign((void *)(a1 + 72), *((void **)&off_180128AA0 + v2));
      if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0) )
        v5 = (void *)*((_QWORD *)&off_180128A50 + v2);
      else
        v5 = (void *)*((_QWORD *)&off_180128A78 + v2);
      std::wstring::assign((void *)(a1 + 40), v5);
    }
    *(_DWORD *)(a1 + 336) = v2;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v7);
  return v4;
}
