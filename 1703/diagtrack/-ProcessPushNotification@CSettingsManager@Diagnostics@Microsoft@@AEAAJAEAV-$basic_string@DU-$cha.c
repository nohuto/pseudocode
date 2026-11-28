/*
 * XREFs of ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678
 * Callers:
 *     ?PushNotificationArrivedCallback@CSettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800F1150 (-PushNotificationArrivedCallback@CSettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KP.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180011674 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x18002A3C0 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?cend@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AVconst_iterator@12@XZ @ 0x18002A48C (-cend@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18002A5D8 (--$-BV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@-$basic_json@Vmap@std@@V.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18002A648 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??Cconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAPEBV12@XZ @ 0x18002B3AC (--Cconst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??0const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBV12@@Z @ 0x18002B428 (--0const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?set_begin@const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAAXXZ @ 0x18002B454 (-set_begin@const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 *     ??Dconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@XZ @ 0x18002B498 (--Dconst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002CAF8 (-TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DA68 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?ParseEndpointDefinitionString@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4SettingsType@23@AEAW4SettingsPriority@23@@Z @ 0x18002DF14 (-ParseEndpointDefinitionString@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@G.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$parse@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18006A984 (--$parse@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@-$basic_json@Vmap@st.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??Econst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV012@XZ @ 0x1800CB86C (--Econst_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800D432C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D6204 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo_ea_1800D6204.c)
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification(__int64 a1, _QWORD *a2)
{
  bool v3; // zf
  _BYTE *v4; // rsi
  __int64 *v5; // rax
  LPCWSTR *v6; // rax
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // r10
  LPCWSTR *v11; // r11
  LPCWSTR *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r10
  LPCWSTR *v15; // r11
  unsigned __int64 v16; // r8
  LPCWSTR *v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  _BYTE *v20; // rax
  void **v21; // rax
  __int64 v22; // rax
  bool v23; // zf
  _BYTE *v24; // rax
  void **v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  LPCWSTR *v28; // rcx
  bool v29; // r9
  const WCHAR *v30; // rdx
  const WCHAR *v31; // rdx
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  __int64 v34; // rax
  const WCHAR *v35; // rdx
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  int v38; // eax
  const WCHAR *v39; // rdx
  int v40; // ebx
  int v41; // esi
  LPCGUID v42; // r8
  LPCGUID v43; // r9
  char v44; // r14
  const WCHAR *v45; // rdx
  const WCHAR *v46; // rdx
  const WCHAR *v47; // rdx
  LPCGUID v48; // r8
  LPCGUID v49; // r9
  int v50; // eax
  const char *v51; // r9
  __int64 result; // rax
  __int64 cData; // [rsp+20h] [rbp-2F8h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-2F0h]
  bool v55; // [rsp+41h] [rbp-2D7h] BYREF
  int v56; // [rsp+44h] [rbp-2D4h] BYREF
  int v57; // [rsp+48h] [rbp-2D0h] BYREF
  int v58; // [rsp+50h] [rbp-2C8h] BYREF
  int v59; // [rsp+58h] [rbp-2C0h] BYREF
  __int64 v60; // [rsp+60h] [rbp-2B8h] BYREF
  _Mtx_t v61; // [rsp+68h] [rbp-2B0h] BYREF
  char v62; // [rsp+70h] [rbp-2A8h]
  __int64 v63; // [rsp+78h] [rbp-2A0h]
  _BYTE v64[16]; // [rsp+80h] [rbp-298h] BYREF
  _QWORD v65[4]; // [rsp+90h] [rbp-288h] BYREF
  _QWORD v66[4]; // [rsp+B0h] [rbp-268h] BYREF
  _QWORD v67[4]; // [rsp+D0h] [rbp-248h] BYREF
  _QWORD v68[5]; // [rsp+F0h] [rbp-228h] BYREF
  __int64 v69; // [rsp+118h] [rbp-200h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+120h] [rbp-1F8h] BYREF
  _BYTE v71[24]; // [rsp+138h] [rbp-1E0h] BYREF
  _BYTE v72[24]; // [rsp+150h] [rbp-1C8h] BYREF
  _QWORD v73[8]; // [rsp+168h] [rbp-1B0h] BYREF
  LPCWSTR pwsz[2]; // [rsp+1A8h] [rbp-170h] BYREF
  unsigned __int64 v75; // [rsp+1B8h] [rbp-160h]
  unsigned __int64 v76; // [rsp+1C0h] [rbp-158h]
  CHAR MultiByteStr[8]; // [rsp+1C8h] [rbp-150h] BYREF
  __int64 v78; // [rsp+1D0h] [rbp-148h]
  __int64 v79; // [rsp+1D8h] [rbp-140h]
  __int64 v80; // [rsp+1E0h] [rbp-138h]
  LPCWSTR v81[3]; // [rsp+1E8h] [rbp-130h] BYREF
  unsigned __int64 v82; // [rsp+200h] [rbp-118h]
  LPCWSTR v83[2]; // [rsp+208h] [rbp-110h] BYREF
  __int64 v84; // [rsp+218h] [rbp-100h]
  unsigned __int64 v85; // [rsp+220h] [rbp-F8h]
  CHAR v86[32]; // [rsp+230h] [rbp-E8h] BYREF
  _BYTE v87[16]; // [rsp+250h] [rbp-C8h] BYREF
  _QWORD v88[2]; // [rsp+260h] [rbp-B8h] BYREF
  _BYTE v89[16]; // [rsp+270h] [rbp-A8h] BYREF
  char v90[32]; // [rsp+280h] [rbp-98h] BYREF
  char v91[16]; // [rsp+2A0h] [rbp-78h] BYREF
  int *v92; // [rsp+2B0h] [rbp-68h]
  __int64 v93; // [rsp+2B8h] [rbp-60h]
  int *v94; // [rsp+2C0h] [rbp-58h]
  __int64 v95; // [rsp+2C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v68[4] = -2LL;
  v63 = a1;
  try
  {
    v73[7] = 0LL;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse<std::string,0>(
      (__int64)v64,
      a2,
      (__int64)v73);
    v44 = 0;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::const_iterator(
      v65,
      (__int64)v64);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::set_begin(v65);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::cend(
      (__int64)v64,
      (__int64)v68);
    while ( 1 )
    {
      if ( v65[0] != v68[0] )
      {
        std::domain_error::domain_error(
          (std::domain_error *)pExceptionObject,
          "cannot compare iterators of different containers");
        throw (std::domain_error *)pExceptionObject;
      }
      if ( *(_BYTE *)v65[0] == 1 )
        v3 = v65[1] == v68[1];
      else
        v3 = *(_BYTE *)v65[0] == 2 ? v65[2] == v68[2] : v65[3] == v68[3];
      if ( v3 )
        break;
      v4 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v65);
      std::string::string((__int64)v86, "path");
      v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
             (__int64)v4,
             v86);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator<std::string,0> std::string(
        (__int64)v5,
        MultiByteStr);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(pwsz, MultiByteStr, 0xFDE9u);
      std::string::_Tidy_deallocate_only((__int64)MultiByteStr);
      std::string::_Tidy_deallocate_only((__int64)v86);
      if ( v75 >= 5 )
      {
        v6 = pwsz;
        v7 = v76;
        if ( v76 >= 8 )
          v6 = (LPCWSTR *)pwsz[0];
        if ( *(_WORD *)v6 == 47 )
        {
          v8 = std::wstring::end(pwsz, &v69);
          if ( *(_WORD *)(*v8 - 2LL) == (_WORD)v9 )
          {
            v12 = pwsz;
            if ( v7 >= 8 )
              v12 = v11;
            v13 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(
                    (__int64)v12,
                    v10,
                    (unsigned int)(v9 - 46),
                    v9);
            v16 = v13;
            if ( v13 >= v14 - 2 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                (void *)0xD89,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)0x8007003ALL);
              std::wstring::_Tidy_deallocate_only((__int64)pwsz);
              goto LABEL_87;
            }
            if ( v14 <= v13 )
              std::_Xout_of_range("invalid string position");
            v17 = pwsz;
            if ( v7 >= 8 )
              v17 = v15;
            *((_WORD *)v17 + v16) = 46;
            std::wstring::erase(pwsz, 0LL, 1uLL);
            std::wstring::erase(pwsz, v75 - 1);
            v81[2] = 0LL;
            v82 = 7LL;
            LOWORD(v81[0]) = 0;
            v18 = std::string::string((__int64)v86, "priority");
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
              (__int64)v4,
              (__int64)v66,
              v18);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::cend(
              (__int64)v4,
              (__int64)MultiByteStr);
            if ( v66[0] != *(_QWORD *)MultiByteStr )
            {
              std::domain_error::domain_error(
                (std::domain_error *)v71,
                "cannot compare iterators of different containers");
              throw (std::domain_error *)v71;
            }
            if ( *(_BYTE *)v66[0] == 1 )
            {
              v19 = v66[1] == v78;
            }
            else if ( *(_BYTE *)v66[0] == 2 )
            {
              v19 = v66[2] == v79;
            }
            else
            {
              v19 = v66[3] == v80;
            }
            if ( !v19
              && *nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator->(v66) == 3 )
            {
              v20 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v66);
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator<std::string,0> std::string(
                (__int64)v20,
                v86);
              v21 = (void **)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                               MultiByteStr,
                               v86,
                               0xFDE9u);
              std::wstring::operator=((void **)v81, v21);
              std::wstring::_Tidy_deallocate_only((__int64)MultiByteStr);
              std::string::_Tidy_deallocate_only((__int64)v86);
            }
            v84 = 0LL;
            v85 = 7LL;
            LOWORD(v83[0]) = 0;
            v22 = std::string::string((__int64)v86, "type");
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::find(
              (__int64)v4,
              (__int64)v67,
              v22);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::cend(
              (__int64)v4,
              (__int64)MultiByteStr);
            if ( v67[0] != *(_QWORD *)MultiByteStr )
            {
              std::domain_error::domain_error(
                (std::domain_error *)v72,
                "cannot compare iterators of different containers");
              throw (std::domain_error *)v72;
            }
            if ( *(_BYTE *)v67[0] == 1 )
            {
              v23 = v67[1] == v78;
            }
            else if ( *(_BYTE *)v67[0] == 2 )
            {
              v23 = v67[2] == v79;
            }
            else
            {
              v23 = v67[3] == v80;
            }
            if ( !v23
              && *nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator->(v67) == 3 )
            {
              v24 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator*(v67);
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator<std::string,0> std::string(
                (__int64)v24,
                v86);
              v25 = (void **)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                               MultiByteStr,
                               v86,
                               0xFDE9u);
              std::wstring::operator=((void **)v83, v25);
              std::wstring::_Tidy_deallocate_only((__int64)MultiByteStr);
              std::string::_Tidy_deallocate_only((__int64)v86);
            }
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v61,
              (struct _Mtx_internal_imp_t *)(a1 + 624));
            std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::lower_bound(
              (_QWORD *)(a1 + 704),
              &v60,
              pwsz);
            v27 = v60;
            if ( v60 != *(_QWORD *)(a1 + 712) )
            {
              v28 = v81;
              if ( v82 >= 8 )
                v28 = (LPCWSTR *)v81[0];
              v29 = (unsigned int)_o__wcsicmp(v28, L"critical") == 0;
              v55 = v29;
              if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              {
                v30 = (const WCHAR *)pwsz;
                if ( v76 >= 8 )
                  v30 = pwsz[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v87, v30);
                v88[0] = &v55;
                v88[1] = 1LL;
                v31 = (const WCHAR *)v81;
                if ( v82 >= 8 )
                  v31 = v81[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, v31);
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAFF2, v32, v33, 5u, (EVENT_DATA_DESCRIPTOR *)v86);
                v29 = v55;
              }
              v34 = *(_QWORD *)(v27 + 48);
              *(_BYTE *)(v34 + 160) = 1;
              *(_BYTE *)(v34 + 161) = v29;
              Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(*(Microsoft::Diagnostics::CSettingsEndpoint **)(v27 + 48));
              goto LABEL_72;
            }
            if ( v84 )
            {
              v56 = 3;
              v58 = 3;
              if ( (int)Microsoft::Diagnostics::CSettingsManager::ParseEndpointDefinitionString(v26, v83, &v56, &v58) < 0 )
              {
                if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                {
                  v45 = (const WCHAR *)pwsz;
                  if ( v76 >= 8 )
                    v45 = pwsz[0];
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v87, v45);
                  v46 = (const WCHAR *)v81;
                  if ( v82 >= 8 )
                    v46 = v81[0];
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v88, v46);
                  v47 = (const WCHAR *)v83;
                  if ( v85 >= 8 )
                    v47 = v83[0];
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, v47);
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1801CAE98,
                    v48,
                    v49,
                    5u,
                    (EVENT_DATA_DESCRIPTOR *)v86);
                }
              }
              else
              {
                if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                {
                  v39 = (const WCHAR *)pwsz;
                  if ( v76 >= 8 )
                    v39 = pwsz[0];
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v91, v39);
                  v40 = v56;
                  v59 = v56;
                  v92 = &v59;
                  v93 = 4LL;
                  v41 = v58;
                  v57 = v58;
                  v94 = &v57;
                  v95 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1801CAF1B,
                    v42,
                    v43,
                    5u,
                    (EVENT_DATA_DESCRIPTOR *)v90);
                }
                else
                {
                  v40 = v56;
                  v41 = v58;
                }
                LOBYTE(pData) = 0;
                LODWORD(cData) = 3;
                Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(a1, pwsz, v40, v41, cData, pData);
LABEL_72:
                v44 = 1;
              }
              if ( v62 )
              {
                v50 = _Mtx_unlock(v61);
                if ( v50 )
                  std::_Throw_C_error(v50);
              }
            }
            else
            {
              if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              {
                v35 = (const WCHAR *)pwsz;
                if ( v76 >= 8 )
                  v35 = pwsz[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v87, v35);
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAF94, v36, v37, 3u, (EVENT_DATA_DESCRIPTOR *)v86);
              }
              if ( v62 )
              {
                v38 = _Mtx_unlock(v61);
                if ( v38 )
                  std::_Throw_C_error(v38);
              }
            }
            std::wstring::_Tidy_deallocate_only((__int64)v83);
            std::wstring::_Tidy_deallocate_only((__int64)v81);
            std::wstring::_Tidy_deallocate_only((__int64)pwsz);
            goto LABEL_87;
          }
        }
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xD82,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007003ALL);
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
LABEL_87:
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator++((__int64)v65);
    }
    if ( v44 )
      Microsoft::Diagnostics::CSettingsManager::TriggerSettingsDownload((Microsoft::Diagnostics::CSettingsManager *)((unsigned int)*(unsigned __int8 *)v65[0] - 1));
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v64);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDF4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v51);
  }
  return result;
}
