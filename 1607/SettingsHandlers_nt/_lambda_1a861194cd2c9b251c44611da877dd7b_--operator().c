/*
 * XREFs of _lambda_1a861194cd2c9b251c44611da877dd7b_::operator() @ 0x1801503AC
 * Callers:
 *     ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lambda_1a861194cd2c9b251c44611da877dd7b_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@V10@0V_lambda_1a861194cd2c9b251c44611da877dd7b_@@@Z @ 0x180141934 (--$unique@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lam.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall lambda_1a861194cd2c9b251c44611da877dd7b_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl

  v5 = 0;
  if ( !(unsigned int)std::wstring::compare((_QWORD *)(a2 + 32), (_QWORD *)(a3 + 32))
    && !(unsigned int)std::wstring::compare((_QWORD *)(a2 + 64), (_QWORD *)(a3 + 64)) )
  {
    return *(_DWORD *)(a2 + 96) == *(_DWORD *)(a3 + 96);
  }
  return v5;
}
