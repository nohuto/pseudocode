/*
 * XREFs of ??$_Make_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@PEA_J0@Z @ 0x1800CC560
 * Callers:
 *     ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CCE38 (--$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_bdb58.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CB5C4 (--$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettin_ea_1800CB5C4.c)
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z @ 0x1800CD998 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Make_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  __int64 v5; // rbp
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  _BYTE v9[80]; // [rsp+30h] [rbp-78h] BYREF

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0xE38E38E38E38E39LL) >> 64;
  v5 = ((unsigned __int64)v3 >> 63) + (v3 >> 2);
  result = v5 / 2;
  v7 = v5 / 2;
  if ( v5 / 2 > 0 )
  {
    v8 = a1 + 72 * result;
    do
    {
      v8 -= 72LL;
      --v7;
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v9, v8);
      std::_Adjust_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_>(
        a1,
        v7,
        v5,
        (__int64)v9,
        a3);
      result = std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v9);
    }
    while ( v7 > 0 );
  }
  return result;
}
