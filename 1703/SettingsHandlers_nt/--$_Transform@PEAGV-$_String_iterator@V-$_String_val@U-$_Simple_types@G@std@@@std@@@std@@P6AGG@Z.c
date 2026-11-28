/*
 * XREFs of ??$_Transform@PEAGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@PEAG0V10@P6AGG@Z@Z @ 0x18007C2F8
 * Callers:
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@00P6AGG@Z@Z @ 0x18007C590 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Transform<unsigned short *,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  __int64 v5; // rbp
  _WORD *v6; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // rdi
  _QWORD *result; // rax

  v5 = 0LL;
  v6 = a4;
  v7 = (a3 - a2 + 1) >> 1;
  if ( a2 > a3 )
    v7 = 0LL;
  if ( v7 )
  {
    v9 = a2 - (_QWORD)a4;
    do
    {
      *v6 = a5(*(unsigned __int16 *)((char *)v6 + v9));
      ++v5;
      ++v6;
    }
    while ( v5 != v7 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
