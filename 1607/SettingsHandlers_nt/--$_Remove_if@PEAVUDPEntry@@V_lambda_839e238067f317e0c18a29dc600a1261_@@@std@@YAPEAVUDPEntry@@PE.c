/*
 * XREFs of ??$_Remove_if@PEAVUDPEntry@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YAPEAVUDPEntry@@PEAV1@0V_lambda_839e238067f317e0c18a29dc600a1261_@@@Z @ 0x18014108C
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@V10@0V_lambda_839e238067f317e0c18a29dc600a1261_@@@Z @ 0x180141834 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_.c)
 * Callees:
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     _lambda_839e238067f317e0c18a29dc600a1261_::operator() @ 0x18015040C (_lambda_839e238067f317e0c18a29dc600a1261_--operator().c)
 */

__int64 __fastcall std::_Remove_if<UDPEntry *,_lambda_839e238067f317e0c18a29dc600a1261_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v3 = a1 + 104;
  for ( i = a1; v3 != a2; v3 += 104LL )
  {
    if ( !(unsigned __int8)lambda_839e238067f317e0c18a29dc600a1261_::operator()(&v8, v3) )
    {
      v6 = i;
      i += 104LL;
      UDPEntry::operator=(v6, v3);
    }
  }
  return i;
}
