/*
 * XREFs of ??$_Pop_heap_0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@U1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@0@Z @ 0x1800CC9E4
 * Callers:
 *     ??$_Sort_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCFDC (--$_Sort_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_83.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CB4F8 (--$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V.c)
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z @ 0x1800CD998 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z.c)
 *     ??4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800CE2A0 (--4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Pop_heap_0<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _BYTE v6[80]; // [rsp+30h] [rbp-78h] BYREF

  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v6, a2 - 72);
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(a2 - 72, a1);
  std::_Adjust_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
    a1,
    0LL,
    (a2 - a1 - 72) / 72,
    (__int64)v6,
    a3);
  return std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v6);
}
