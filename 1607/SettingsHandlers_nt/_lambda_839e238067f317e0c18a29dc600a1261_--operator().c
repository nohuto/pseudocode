/*
 * XREFs of _lambda_839e238067f317e0c18a29dc600a1261_::operator() @ 0x18015040C
 * Callers:
 *     ??$_Remove_if@PEAVUDPEntry@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YAPEAVUDPEntry@@PEAV1@0V_lambda_839e238067f317e0c18a29dc600a1261_@@@Z @ 0x18014108C (--$_Remove_if@PEAVUDPEntry@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YAPEAVUDPEntry@@PE.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lambda_839e238067f317e0c18a29dc600a1261_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@V10@0V_lambda_839e238067f317e0c18a29dc600a1261_@@@Z @ 0x180141834 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall lambda_839e238067f317e0c18a29dc600a1261_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bl

  v4 = 0;
  if ( !(unsigned int)std::wstring::compare((_QWORD *)(*(_QWORD *)a1 + 32LL), (_QWORD *)(a2 + 32))
    && !(unsigned int)std::wstring::compare((_QWORD *)(*(_QWORD *)a1 + 64LL), (_QWORD *)(a2 + 64)) )
  {
    return *(_DWORD *)(*(_QWORD *)a1 + 96LL) == *(_DWORD *)(a2 + 96);
  }
  return v4;
}
