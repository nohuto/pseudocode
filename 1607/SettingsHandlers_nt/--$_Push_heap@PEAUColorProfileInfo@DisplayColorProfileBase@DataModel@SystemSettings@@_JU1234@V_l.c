/*
 * XREFs of ??$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCB34
 * Callers:
 *     ??$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CB4F8 (--$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V.c)
 * Callees:
 *     ??4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800CE2A0 (--4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _lambda_835618894c8b9236dc5fbb366fd0d080_::operator() @ 0x1800CEA68 (_lambda_835618894c8b9236dc5fbb366fd0d080_--operator().c)
 */

__int64 __fastcall std::_Push_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  bool i; // cc
  __int64 v10; // rdi

  v4 = a2;
  v5 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v10 )
  {
    v10 = v5;
    if ( !i || !(unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(a1, a1 + 72 * v5, a4) )
      break;
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a1 + 72 * v4, a1 + 72 * v10);
    v4 = v10;
    v5 = (v10 - 1) / 2;
  }
  return SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a1 + 72 * v4, a4);
}
