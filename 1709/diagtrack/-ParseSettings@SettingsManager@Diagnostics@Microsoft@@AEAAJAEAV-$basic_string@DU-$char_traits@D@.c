/*
 * XREFs of ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180086620
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008556C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$parse@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x180057260 (--$parse@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@-$basic_json@Vmap@st.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800574A4 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x1800575BC (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??Dconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@XZ @ 0x180057934 (--Dconst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?end@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@XZ @ 0x18005AE64 (-end@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005B830 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettings(__int64 a1, _QWORD *a2, char a3, int a4)
{
  int v7; // ebx
  __int64 v8; // r8
  size_t *v9; // rax
  _QWORD *v10; // r10
  bool v11; // zf
  const char *v12; // r9
  int v13; // eax
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // eax
  int v18; // r8d
  int v19; // eax
  _BYTE v20[16]; // [rsp+30h] [rbp-C8h] BYREF
  _Mtx_t v21; // [rsp+40h] [rbp-B8h] BYREF
  char v22; // [rsp+48h] [rbp-B0h]
  _QWORD v23[5]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v24[4]; // [rsp+78h] [rbp-80h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v26[56]; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v23[4] = -2LL;
  v7 = a1;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (struct _Mtx_internal_imp_t *)(a1 + 208));
    v27 = 0LL;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::string,0>(
      (__int64)v20,
      a2,
      (__int64)v26);
    v9 = std::string::string(v24, "settings", v8);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
      (__int64)v20,
      v23,
      v9);
    v10 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::end(
                      (__int64)v20,
                      v24);
    if ( v23[0] != *v10 )
    {
      std::domain_error::domain_error(
        (std::domain_error *)pExceptionObject,
        "cannot compare iterators of different containers");
      throw (std::domain_error *)pExceptionObject;
    }
    if ( *(_BYTE *)v23[0] == 1 )
    {
      if ( v23[1] != v10[1] )
      {
LABEL_15:
        v15 = (unsigned int)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v23);
        LOBYTE(v16) = a3;
        Microsoft::Diagnostics::SettingsManager::ParseSettingsPass(v7, v15, v16, a4, 1);
        v17 = (unsigned int)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v23);
        LOBYTE(v18) = a3;
        Microsoft::Diagnostics::SettingsManager::ParseSettingsPass(v7, v17, v18, a4, 0);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v20);
        if ( v22 )
        {
          v19 = _Mtx_unlock(v21);
          if ( v19 )
            std::_Throw_C_error(v19);
        }
        return 0LL;
      }
    }
    else
    {
      if ( *(_BYTE *)v23[0] == 2 )
        v11 = v23[2] == v10[2];
      else
        v11 = v23[3] == v10[3];
      if ( !v11 )
        goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x8007000DLL);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v20);
    if ( v22 )
    {
      v13 = _Mtx_unlock(v21);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
    result = 2147942413LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v12);
  }
  return result;
}
