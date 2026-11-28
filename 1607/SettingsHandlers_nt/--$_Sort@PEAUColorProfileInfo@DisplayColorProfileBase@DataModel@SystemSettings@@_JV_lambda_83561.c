/*
 * XREFs of ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCC94
 * Callers:
 *     ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCC94 (--$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_83561.c)
 *     ?LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA?AV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D0E14 (-LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA-AV-$vector@UC.c)
 * Callees:
 *     ??$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@U1234@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@0@Z @ 0x1800CC2B4 (--$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lam.c)
 *     ??$_Make_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@PEA_J0@Z @ 0x1800CC48C (--$_Make_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_l.c)
 *     ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCC94 (--$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_83561.c)
 *     ??$_Sort_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCFDC (--$_Sort_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_83.c)
 *     ??$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YA?AU?$pair@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@@0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CD11C (--$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V.c)
 */

void __fastcall std::_Sort<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // r9
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  char v14; // [rsp+68h] [rbp+20h]

  v14 = a4;
  v4 = a2;
  v6 = 0xE38E38E38E38E39LL;
  v7 = a1;
  v8 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 2;
  v9 = (v8 >> 63) + v8;
  if ( v9 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
      &v12,
      v7,
      v4);
    v11 = 0xE38E38E38E38E39LL;
    v10 = v13;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v11) = v14;
    if ( (v12 - v7) / 72 >= (v4 - v13) / 72 )
    {
      std::_Sort<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        v13,
        v4,
        a3,
        v11);
      v4 = v12;
    }
    else
    {
      std::_Sort<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        v7,
        v12,
        a3,
        v11);
      v7 = v10;
    }
    a4 = v14;
    v6 = 0xE38E38E38E38E39LL;
    v9 = (v4 - v7) / 72;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_11:
    if ( v9 > 1 )
      std::_Insertion_sort1<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>(
        v7,
        v4);
  }
  else
  {
    if ( (v4 - v7) / 72 > 1 )
    {
      std::_Make_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,__int64,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
        v7,
        v4,
        a4);
      a4 = v14;
    }
    LOBYTE(v6) = a4;
    std::_Sort_heap<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_835618894c8b9236dc5fbb366fd0d080_>(
      v7,
      v4,
      v6);
  }
}
