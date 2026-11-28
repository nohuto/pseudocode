/*
 * XREFs of ??$_Median@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CC904
 * Callers:
 *     ??$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YA?AU?$pair@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@@0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CD40C (--$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@Syst_ea_1800CD40C.c)
 * Callees:
 *     ??$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CC72C (--$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888.c)
 */

__int64 __fastcall std::_Median<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 72;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 72 * v6;
    v8 = 144 * v6;
    v9 = 72 * v6 + a1;
    std::_Med3<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
      a1,
      v9,
      144 * v6 + a1);
    std::_Med3<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
      a2 - v7,
      a2,
      v7 + a2);
    std::_Med3<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
      v4 - v8,
      v4 - v7,
      v4);
    a3 = v4 - v7;
    a1 = v9;
  }
  return std::_Med3<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
           a1,
           a2,
           a3);
}
