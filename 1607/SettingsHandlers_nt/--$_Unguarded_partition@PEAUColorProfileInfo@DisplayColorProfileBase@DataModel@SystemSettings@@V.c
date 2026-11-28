/*
 * XREFs of ??$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YA?AU?$pair@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@@0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CD11C
 * Callers:
 *     ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCC94 (--$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_83561.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Median@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CC824 (--$_Median@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_83561.c)
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z @ 0x1800CD998 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z.c)
 *     ??4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800CE2A0 (--4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _lambda_835618894c8b9236dc5fbb366fd0d080_::operator() @ 0x1800CEA68 (_lambda_835618894c8b9236dc5fbb366fd0d080_--operator().c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  bool v15; // zf
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  unsigned __int64 *result; // rax
  _BYTE v23[80]; // [rsp+30h] [rbp-39h] BYREF

  v3 = a2;
  v5 = (__int64)((unsigned __int128)((__int64)(a3 - a2) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 2;
  v6 = v3 + 72 * ((__int64)(v5 + (v5 >> 63)) / 2);
  std::_Median<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
    v3,
    v6,
    a3 - 72);
  v8 = v6 + 72;
  if ( v3 < v6 )
  {
    do
    {
      v9 = v6 - 72;
      if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v6 - 72, v6) )
        break;
      if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v6, v6 - 72) )
        break;
      v6 -= 72LL;
    }
    while ( v3 < v9 );
  }
  while ( v8 < a3
       && !(unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v8, v6)
       && !(unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v6, v8) )
    v8 += 72LL;
  v10 = v8;
  v11 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v10 < a3 )
      {
        if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v6, v10) )
          goto LABEL_15;
        if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v10, v6) )
          break;
        v12 = v8;
        v13 = v8;
        v8 += 72LL;
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v13);
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v12, v10);
        v14 = v10;
LABEL_14:
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v14, v23);
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
LABEL_15:
        v10 += 72LL;
      }
      v15 = v11 == v3;
      if ( v11 > v3 )
      {
        v16 = v11 - 72;
        do
        {
          if ( !(unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v16, v6) )
          {
            if ( (unsigned __int8)lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(v7, v6, v16) )
              break;
            v6 -= 72LL;
            SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v6);
            SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v6, v16);
            SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v16, v23);
            std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
          }
          v11 -= 72LL;
          v16 -= 72LL;
        }
        while ( v3 < v11 );
        v15 = v11 == v3;
      }
      if ( v15 )
        break;
      v11 -= 72LL;
      if ( v10 != a3 )
      {
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v10);
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v10, v11);
        v14 = v11;
        goto LABEL_14;
      }
      v6 -= 72LL;
      if ( v11 != v6 )
      {
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v11);
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v11, v6);
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v6, v23);
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
      }
      v8 -= 72LL;
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v6);
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v6, v8);
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v8, v23);
      std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
    }
    if ( v10 == a3 )
      break;
    if ( v8 != v10 )
    {
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v6);
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v6, v8);
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v8, v23);
      std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
    }
    v17 = v6;
    v18 = v6;
    v19 = v10;
    v8 += 72LL;
    v6 += 72LL;
    v10 += 72LL;
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v23, v18);
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v17, v19);
    SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v19, v23);
    std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
    v3 = a2;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
