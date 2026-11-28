/*
 * XREFs of ?IsScenarioIdValid@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800CDDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ??$?0$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@1@X$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@QEAA@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@1@@Z @ 0x1800CC270 (--$-0$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@U_GUID@@V-$tuple@K.c)
 *     ??$_Lbound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x1800CD1F0 (--$_Lbound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@QEAA@XZ @ 0x1800CD854 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@U_GUID@@V-$tuple@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::IsScenarioIdValid(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this,
        const struct _GUID *a2)
{
  unsigned int v4; // eax
  char v5; // r14
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 *i; // rax
  char *v13; // [rsp+20h] [rbp-58h] BYREF
  char v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  _BYTE v16[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v17; // [rsp+58h] [rbp-20h] BYREF

  v15 = -2LL;
  v13 = (char *)this + 8;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CScenarioStorageXmlFile *)((char *)this + 8));
  std::_Check_C_return(v4);
  v5 = 1;
  v14 = 1;
  v6 = (__int64 *)*((_QWORD *)this + 11);
  v7 = (__int64 *)*v6;
  while ( v7 != v6 )
  {
    std::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>(
      (__int64)v16,
      v7 + 4);
    v8 = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Lbound<_GUID>(
           (__int64 *)&v17,
           a2);
    v9 = (__int64)v8;
    if ( v8 == v17 || memcmp_0(a2, (char *)v8 + 28, 0x10uLL) < 0 )
      v9 = (__int64)v17;
    if ( (__int64 *)v9 != v17 )
    {
      std::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>::~pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>((__int64)v16);
      goto LABEL_18;
    }
    std::pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>::~pair<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>>((__int64)v16);
    if ( !*((_BYTE *)v7 + 25) )
    {
      v10 = (__int64 *)v7[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  v5 = 0;
LABEL_18:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
  return v5;
}
