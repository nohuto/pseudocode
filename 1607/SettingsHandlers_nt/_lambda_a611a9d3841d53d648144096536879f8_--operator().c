/*
 * XREFs of _lambda_a611a9d3841d53d648144096536879f8_::operator() @ 0x18015051C
 * Callers:
 *     ??$_Remove_if@PEAVUDPEntry@@V_lambda_a611a9d3841d53d648144096536879f8_@@@std@@YAPEAVUDPEntry@@PEAV1@0V_lambda_a611a9d3841d53d648144096536879f8_@@@Z @ 0x1801410F4 (--$_Remove_if@PEAVUDPEntry@@V_lambda_a611a9d3841d53d648144096536879f8_@@@std@@YAPEAVUDPEntry@@PE.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lambda_a611a9d3841d53d648144096536879f8_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@V10@0V_lambda_a611a9d3841d53d648144096536879f8_@@@Z @ 0x1801418B4 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VUDPEntry@@@std@@@_ea_1801418B4.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall lambda_a611a9d3841d53d648144096536879f8_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bl

  v4 = 0;
  if ( !(unsigned int)std::wstring::compare((_QWORD *)(*(_QWORD *)a1 + 32LL), (_QWORD *)(a2 + 32)) )
    return (unsigned int)std::wstring::compare((_QWORD *)(*(_QWORD *)a1 + 64LL), (_QWORD *)(a2 + 64)) == 0;
  return v4;
}
