/*
 * XREFs of ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V_lambda_1a861194cd2c9b251c44611da877dd7b_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@V10@0V_lambda_1a861194cd2c9b251c44611da877dd7b_@@@Z @ 0x180141934
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     _lambda_1a861194cd2c9b251c44611da877dd7b_::operator() @ 0x1801503AC (_lambda_1a861194cd2c9b251c44611da877dd7b_--operator().c)
 */

_QWORD *__fastcall std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<UDPEntry>>>,_lambda_1a861194cd2c9b251c44611da877dd7b_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v6; // rbx
  _QWORD *result; // rax

  v3 = a3;
  v4 = a2;
  if ( a2 != a3 )
  {
    v6 = a2 + 104;
    if ( a2 + 104 != a3 )
    {
      while ( !(unsigned __int8)lambda_1a861194cd2c9b251c44611da877dd7b_::operator()(a1, v4, v6) )
      {
        v4 = v6;
        v6 += 104LL;
        if ( v6 == v3 )
          goto LABEL_10;
      }
      while ( 1 )
      {
        v6 += 104LL;
        if ( v6 == v3 )
          break;
        if ( !(unsigned __int8)lambda_1a861194cd2c9b251c44611da877dd7b_::operator()(a1, v4, v6) )
        {
          v4 += 104LL;
          UDPEntry::operator=(v4, v6);
        }
      }
      v3 = v4 + 104;
    }
  }
LABEL_10:
  result = a1;
  *a1 = v3;
  return result;
}
