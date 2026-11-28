/*
 * XREFs of ??$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CC634
 * Callers:
 *     ??$_Median@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CC824 (--$_Median@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_83561.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z @ 0x1800CD998 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z.c)
 *     ??4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800CE2A0 (--4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _lambda_835618894c8b9236dc5fbb366fd0d080_::operator() @ 0x1800CEA68 (_lambda_835618894c8b9236dc5fbb366fd0d080_--operator().c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Med3<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  _BYTE v9[80]; // [rsp+20h] [rbp-78h] BYREF

  if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(a1, a2, a1) )
  {
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v9, a2);
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a2, a1);
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a1, v9);
    std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v9);
  }
  result = lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v6, a3, a2);
  if ( (_BYTE)result )
  {
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v9, a3);
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a3, a2);
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a2, v9);
    std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v9);
    result = lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v8, a2, a1);
    if ( (_BYTE)result )
    {
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v9, a2);
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a2, a1);
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a1, v9);
      return std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v9);
    }
  }
  return result;
}
