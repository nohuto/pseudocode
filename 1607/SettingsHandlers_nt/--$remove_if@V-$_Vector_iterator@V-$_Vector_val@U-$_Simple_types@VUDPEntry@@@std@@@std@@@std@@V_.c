/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@V10@0V_lambda_839e238067f317e0c18a29dc600a1261_@@@Z @ 0x180141834
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_Remove_if@PEAVUDPEntry@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YAPEAVUDPEntry@@PEAV1@0V_lambda_839e238067f317e0c18a29dc600a1261_@@@Z @ 0x18014108C (--$_Remove_if@PEAVUDPEntry@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YAPEAVUDPEntry@@PE.c)
 *     _lambda_839e238067f317e0c18a29dc600a1261_::operator() @ 0x18015040C (_lambda_839e238067f317e0c18a29dc600a1261_--operator().c)
 */

__int64 *__fastcall std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<UDPEntry>>>,_lambda_839e238067f317e0c18a29dc600a1261_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h]

  v10 = a4;
  v8[0] = a4;
  v4 = a3;
  v5 = a2;
  if ( a2 != a3 )
  {
    do
    {
      if ( (unsigned __int8)lambda_839e238067f317e0c18a29dc600a1261_::operator()(v8, v5) )
        break;
      v5 += 104LL;
    }
    while ( v5 != v4 );
    a4 = v10;
    v4 = a3;
  }
  if ( v5 == v4 )
    *a1 = v5;
  else
    *a1 = std::_Remove_if<UDPEntry *,_lambda_839e238067f317e0c18a29dc600a1261_>(v5, v4, a4);
  return a1;
}
