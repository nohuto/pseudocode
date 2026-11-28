/*
 * XREFs of ??$_Transform@PEBGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@PEBG0V10@P6AGG@Z@Z @ 0x1800307B8
 * Callers:
 *     ??$transform@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0V10@P6AGG@Z@Z @ 0x180030784 (--$transform@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V-$_St.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

_QWORD *__fastcall std::_Transform<unsigned short const *,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        _QWORD *a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  __int64 v5; // rbp
  unsigned __int16 *v6; // rsi
  unsigned __int64 v8; // rbx
  __int16 v9; // ax
  _QWORD *result; // rax
  _WORD *v11; // [rsp+48h] [rbp+20h]

  v11 = a4;
  v5 = 0LL;
  v6 = a2;
  v8 = (a3 - (unsigned __int64)a2 + 1) >> 1;
  if ( (unsigned __int64)a2 > a3 )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      v9 = a5(*v6++);
      ++v5;
      *v11 = v9;
      a4 = ++v11;
    }
    while ( v5 != v8 );
  }
  result = a1;
  *a1 = a4;
  return result;
}
