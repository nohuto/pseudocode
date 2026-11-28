/*
 * XREFs of ?_Destroy@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0@Z @ 0x1800D23AC
 * Callers:
 *     ?_Reallocate@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2718 (-_Reallocate@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$all.c)
 *     ?_Tidy@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAXXZ @ 0x1800D28B0 (-_Tidy@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$allocator.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v4);
      v4 += 72LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
