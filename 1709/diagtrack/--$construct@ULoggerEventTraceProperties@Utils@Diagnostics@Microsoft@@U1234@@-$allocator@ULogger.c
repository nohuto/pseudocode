/*
 * XREFs of ??$construct@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@U1234@@?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@QEAAXPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180095484
 * Callers:
 *     ??$_Uninitialized_move_al_unchecked@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800953AC (--$_Uninitialized_move_al_unchecked@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::construct<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties,Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>(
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
