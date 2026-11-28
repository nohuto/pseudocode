/*
 * XREFs of ??$for_each@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V_lambda_b181a76e0f23572f4d81d826262b935f_@@@std@@YA?AV_lambda_b181a76e0f23572f4d81d826262b935f_@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V1@@Z @ 0x1803D7094
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D859C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x1803D907C (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z.c)
 */

_QWORD *__fastcall std::for_each<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,_lambda_b181a76e0f23572f4d81d826262b935f_>(
        _QWORD *a1,
        __int16 *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int16 *v6; // rsi
  unsigned __int64 v7; // rdi
  _QWORD *result; // rax
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int16 v11; // [rsp+28h] [rbp-40h]

  v4 = 0LL;
  v5 = a4;
  v6 = a2;
  v7 = (a3 - (unsigned __int64)a2 + 3) >> 2;
  if ( (unsigned __int64)a2 > a3 )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      memset_0(&v10, 0, 0x28uLL);
      v11 = *v6;
      v10 = 1;
      std::vector<tagINPUT>::push_back(v5, &v10);
      v5 = a4;
      v6 += 2;
      ++v4;
    }
    while ( v4 != v7 );
  }
  result = a1;
  *a1 = v5;
  return result;
}
