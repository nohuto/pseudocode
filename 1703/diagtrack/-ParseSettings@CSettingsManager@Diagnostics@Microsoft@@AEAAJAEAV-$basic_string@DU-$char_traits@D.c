/*
 * XREFs of ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18002EC80
 * Callers:
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800308D4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x18002A3C0 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?cend@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AVconst_iterator@12@XZ @ 0x18002A48C (-cend@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18002A648 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??Dconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@XZ @ 0x18002B498 (--Dconst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$parse@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18006A984 (--$parse@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@-$basic_json@Vmap@st.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800D432C (--0domain_error@std@@QEAA@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ParseSettings(
        __int64 a1,
        __int64 a2,
        char a3,
        RTL_SRWLOCK *a4)
{
  __int64 v8; // rax
  _QWORD *v9; // r10
  _BYTE *v10; // rax
  _BYTE *v11; // rax
  const char *v12; // r9
  int v13; // eax
  __int64 result; // rax
  int v15; // eax
  bool v16; // zf
  int v17; // [rsp+20h] [rbp-D8h]
  _BYTE v18[16]; // [rsp+30h] [rbp-C8h] BYREF
  _Mtx_t v19; // [rsp+40h] [rbp-B8h] BYREF
  char v20; // [rsp+48h] [rbp-B0h]
  _QWORD v21[5]; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-80h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v24[56]; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v21[4] = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v19,
      (struct _Mtx_internal_imp_t *)(a1 + 200));
    v25 = 0LL;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::string,0>(
      v18,
      a2,
      v24);
    v8 = std::string::string((__int64)v22, "settings");
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
      (__int64)v18,
      (__int64)v21,
      v8);
    v9 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::cend(
                     (__int64)v18,
                     (__int64)v22);
    if ( v21[0] != *v9 )
    {
      std::domain_error::domain_error(
        (std::domain_error *)pExceptionObject,
        "cannot compare iterators of different containers");
      throw (std::domain_error *)pExceptionObject;
    }
    if ( *(_BYTE *)v21[0] == 1 )
    {
      if ( v21[1] != v9[1] )
      {
LABEL_5:
        v10 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v21);
        Microsoft::Diagnostics::CSettingsManager::ParseSettingsPass(a1, (__int64)v10, a3, a4, 1);
        v11 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v21);
        Microsoft::Diagnostics::CSettingsManager::ParseSettingsPass(a1, (__int64)v11, a3, a4, 0);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v18);
        if ( v20 )
        {
          v13 = _Mtx_unlock(v19);
          if ( v13 )
            std::_Throw_C_error(v13);
        }
        return 0LL;
      }
    }
    else
    {
      if ( *(_BYTE *)v21[0] == 2 )
        v16 = v21[2] == v9[2];
      else
        v16 = v21[3] == v9[3];
      if ( !v16 )
        goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x8007000DLL,
      v17);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v18);
    if ( v20 )
    {
      v15 = _Mtx_unlock(v19);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
    result = 2147942413LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5D6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v12);
  }
  return result;
}
