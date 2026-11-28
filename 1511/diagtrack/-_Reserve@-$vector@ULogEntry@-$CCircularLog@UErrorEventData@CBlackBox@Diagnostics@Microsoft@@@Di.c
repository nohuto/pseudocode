/*
 * XREFs of ?_Reserve@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180082028
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180081F00 (-resize@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 * Callees:
 *     ?_Reallocate@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800820D8 (-_Reallocate@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::_Reserve(
        _QWORD *a1,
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
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
  if ( v4 / 36 < a2 )
  {
    v6 = (v3 - *a1) / 36;
    if ( 0x71C71C71C71C71CLL - v6 < a2 )
      JsonThrowLengthError("vector<T> too long");
    v7 = v6 + a2;
    v8 = (a1[2] - *a1) / 36LL;
    if ( 0x71C71C71C71C71CLL - (v8 >> 1) < v8 )
      v9 = 0LL;
    else
      v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::_Reallocate(
             a1,
             v9);
  }
  return result;
}
