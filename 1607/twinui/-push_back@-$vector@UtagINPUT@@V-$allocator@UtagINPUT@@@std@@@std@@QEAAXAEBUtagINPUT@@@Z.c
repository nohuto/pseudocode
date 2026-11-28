/*
 * XREFs of ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x1803D907C
 * Callers:
 *     ??$for_each@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V_lambda_b181a76e0f23572f4d81d826262b935f_@@@std@@YA?AV_lambda_b181a76e0f23572f4d81d826262b935f_@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V1@@Z @ 0x1803D7094 (--$for_each@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V_lambd.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IEAAX_K@Z @ 0x1803D8824 (-_Reserve@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<tagINPUT>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      std::vector<tagINPUT>::_Reserve(a1);
    result = a1[1];
    if ( result )
    {
      *(_OWORD *)result = *(_OWORD *)a2;
      *(_OWORD *)(result + 16) = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(result + 32) = *(_QWORD *)(a2 + 32);
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
      result = std::vector<tagINPUT>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      result = *a1;
      *(_OWORD *)v7 = *(_OWORD *)(*a1 + 40 * v6);
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(result + 40 * v6 + 16);
      *(_QWORD *)(v7 + 32) = *(_QWORD *)(result + 40 * v6 + 32);
    }
  }
  a1[1] += 40LL;
  return result;
}
