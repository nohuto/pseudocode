/*
 * XREFs of ??$construct@ULoggerEventTraceProperties@Diagnostics@Microsoft@@U123@@?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@QEAAXPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1800F1008
 * Callers:
 *     ??$_Uninit_move@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049DE8 (--$_Uninit_move@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V-$allocator@ULogg.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>::construct<Microsoft::Diagnostics::LoggerEventTraceProperties,Microsoft::Diagnostics::LoggerEventTraceProperties>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v3; // rax
  __int128 v4; // xmm1

  if ( a2 )
  {
    v3 = 32LL;
    do
    {
      *(_OWORD *)a2 = *a3;
      *(_OWORD *)(a2 + 16) = a3[1];
      *(_OWORD *)(a2 + 32) = a3[2];
      *(_OWORD *)(a2 + 48) = a3[3];
      *(_OWORD *)(a2 + 64) = a3[4];
      *(_OWORD *)(a2 + 80) = a3[5];
      *(_OWORD *)(a2 + 96) = a3[6];
      a2 += 128LL;
      v4 = a3[7];
      a3 += 8;
      *(_OWORD *)(a2 - 16) = v4;
      --v3;
    }
    while ( v3 );
    *(_OWORD *)a2 = *a3;
    *(_OWORD *)(a2 + 16) = a3[1];
    *(_OWORD *)(a2 + 32) = a3[2];
    *(_OWORD *)(a2 + 48) = a3[3];
    *(_OWORD *)(a2 + 64) = a3[4];
    *(_OWORD *)(a2 + 80) = a3[5];
    *(_OWORD *)(a2 + 96) = a3[6];
    *(_QWORD *)(a2 + 112) = *((_QWORD *)a3 + 14);
  }
}
