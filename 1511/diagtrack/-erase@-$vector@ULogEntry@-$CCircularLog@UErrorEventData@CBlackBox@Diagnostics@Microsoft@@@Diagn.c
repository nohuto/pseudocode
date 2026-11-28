/*
 * XREFs of ?erase@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1800BDC34
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180081F00 (-resize@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r11
  __int64 i; // rdx
  int v7; // eax

  if ( a3 == *a1 && a4 == a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v5 = a1[1];
    for ( i = a3; a4 != v5; i += 36LL )
    {
      *(_OWORD *)i = *(_OWORD *)a4;
      *(_OWORD *)(i + 16) = *(_OWORD *)(a4 + 16);
      v7 = *(_DWORD *)(a4 + 32);
      a4 += 36LL;
      *(_DWORD *)(i + 32) = v7;
    }
    a1[1] = i;
  }
  *a2 = a3;
  return a2;
}
