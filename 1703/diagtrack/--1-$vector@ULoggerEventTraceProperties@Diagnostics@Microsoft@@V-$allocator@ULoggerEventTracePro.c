/*
 * XREFs of ??1?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CBEE4
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::FindTracesByWildcardName_::_1_::dtor$0 @ 0x18008B53A (_Microsoft--Diagnostics--CTraceManager--FindTracesByWildcardName_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::~vector<Microsoft::Diagnostics::LoggerEventTraceProperties>(
        __int64 a1)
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
