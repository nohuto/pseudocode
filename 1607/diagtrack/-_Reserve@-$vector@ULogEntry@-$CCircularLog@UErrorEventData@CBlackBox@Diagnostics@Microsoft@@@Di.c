/*
 * XREFs of ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004A078
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18004A12C (-resize@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 * Callees:
 *     ?_Reallocate@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049FD0 (-_Reallocate@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::_Reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16) - v3;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v4 / 40 < a2 )
  {
    v6 = (v3 - *(_QWORD *)a1) / 40;
    if ( 0x666666666666666LL - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + a2;
    v8 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL;
    if ( 0x666666666666666LL - (v8 >> 1) < v8 )
      v9 = 0LL;
    else
      v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::_Reallocate(
             (char **)a1,
             v9);
  }
  return result;
}
