/*
 * XREFs of ?_Change_array@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_K1@Z @ 0x180072B80
 * Callers:
 *     std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___ @ 0x180072BE0 (std--vector_Microsoft--Diagnostics--LoggerEventTraceProperties_std--allocator_Microsoft--Diagnos.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 4216LL, 0x1078uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 4216 * a3;
  result = a2 + 4216 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
