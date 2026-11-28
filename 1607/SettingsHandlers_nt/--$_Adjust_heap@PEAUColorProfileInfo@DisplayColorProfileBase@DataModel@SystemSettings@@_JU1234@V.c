/*
 * XREFs of ??$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CB4F8
 * Callers:
 *     ??$_Make_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@PEA_J0@Z @ 0x1800CC48C (--$_Make_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_l.c)
 *     ??$_Pop_heap_0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@U1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@0@Z @ 0x1800CC9E4 (--$_Pop_heap_0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@U1234@V_la.c)
 * Callees:
 *     ??$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCB34 (--$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_l.c)
 *     ??4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800CE2A0 (--4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _lambda_835618894c8b9236dc5fbb366fd0d080_::operator() @ 0x1800CEA68 (_lambda_835618894c8b9236dc5fbb366fd0d080_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rbx
  __int64 i; // rdi

  v5 = 2 * a2 + 2;
  for ( i = a2; v5 < a3; v5 = 2 * v5 + 2 )
  {
    if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(a1, a1 + 72 * v5, a1 + 72 * v5 - 72) )
      --v5;
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a1 + 72 * i, a1 + 72 * v5);
    i = v5;
  }
  if ( v5 == a3 )
  {
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a1 + 72 * i, a1 + 72 * (a3 - 1));
    i = a3 - 1;
  }
  return std::_Push_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
           a1,
           i,
           a2,
           a4,
           a5);
}
