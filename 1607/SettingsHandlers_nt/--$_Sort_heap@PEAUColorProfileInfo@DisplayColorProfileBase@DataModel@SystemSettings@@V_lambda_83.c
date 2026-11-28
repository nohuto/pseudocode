/*
 * XREFs of ??$_Sort_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCFDC
 * Callers:
 *     ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCC94 (--$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_83561.c)
 * Callees:
 *     ??$_Pop_heap_0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@U1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@0@Z @ 0x1800CC9E4 (--$_Pop_heap_0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@U1234@V_la.c)
 */

unsigned __int64 __fastcall std::_Sort_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 result; // rax
  __int64 v7; // rbx
  char v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  v3 = a2;
  v5 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 2;
  result = v5 >> 63;
  if ( (__int64)((v5 >> 63) + v5) > 1 )
  {
    v7 = -a1;
    while ( 1 )
    {
      std::_Pop_heap_0<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        a1,
        v3,
        a3);
      v3 -= 72LL;
      result = (unsigned __int64)((unsigned __int128)((v7 + v3) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
      if ( (v7 + v3) / 72 <= 1 )
        break;
      a3 = v8;
    }
  }
  return result;
}
