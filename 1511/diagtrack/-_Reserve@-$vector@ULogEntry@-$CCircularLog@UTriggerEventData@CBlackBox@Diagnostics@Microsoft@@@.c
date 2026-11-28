/*
 * XREFs of ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800BDB78
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BDD84 (-resize@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800BD9FC (-_Reallocate@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Reserve(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = a1[1];
  v4 = a1[2] - v3;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v4 / 40 < a2 )
  {
    v6 = (v3 - *a1) / 40;
    if ( 0x666666666666666LL - v6 < a2 )
      JsonThrowLengthError("vector<T> too long");
    v7 = v6 + a2;
    v8 = (a1[2] - *a1) / 40;
    if ( 0x666666666666666LL - (v8 >> 1) >= v8 )
      v9 = (v8 >> 1) + v8;
    else
      v9 = 0LL;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::_Reallocate(
             a1,
             v9);
  }
  return result;
}
