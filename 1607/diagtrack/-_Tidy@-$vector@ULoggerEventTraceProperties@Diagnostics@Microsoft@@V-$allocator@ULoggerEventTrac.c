/*
 * XREFs of ?_Tidy@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180049C30
 * Callers:
 *     ?FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001C900 (-FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@GU-$c.c)
 *     _std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::resize_::_1_::catch$0 @ 0x18005B88D (_std--vector_Microsoft--Diagnostics--LoggerEventTraceProperties_std--allocator_Microsoft--Diagno.c)
 *     ??1?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007C628 (--1-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventTracePro.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 4216LL, 0x1078uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
