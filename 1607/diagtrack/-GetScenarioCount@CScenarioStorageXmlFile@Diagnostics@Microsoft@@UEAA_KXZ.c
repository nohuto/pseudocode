/*
 * XREFs of ?GetScenarioCount@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_KXZ @ 0x1800CDBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$?0$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@1@X$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@QEAA@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@1@@Z @ 0x1800CC270 (--$-0$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@U_GUID@@V-$tuple@K.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@QEAA@XZ @ 0x1800CD854 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@U_GUID@@V-$tuple@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::GetScenarioCount(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this)
{
  unsigned int v2; // eax
  __int64 v3; // rsi
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *i; // rax
  char *v9; // [rsp+20h] [rbp-58h] BYREF
  char v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  _BYTE v12[40]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]

  v11 = -2LL;
  v9 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CScenarioStorageXmlFile *)((char *)this + 8));
  std::_Check_C_return(v2);
  v10 = 1;
  v3 = 0LL;
  v4 = (__int64 *)*((_QWORD *)this + 11);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    std::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>(
      (__int64)v12,
      v5 + 4);
    v3 += v13;
    std::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>::~pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>((__int64)v12);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v6 = (__int64 *)v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  return v3;
}
