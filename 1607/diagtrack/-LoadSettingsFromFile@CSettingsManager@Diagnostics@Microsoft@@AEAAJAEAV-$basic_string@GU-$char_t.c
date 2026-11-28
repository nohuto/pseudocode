/*
 * XREFs of ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034648
 * Callers:
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003488C (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_8062cadd272e168e1dbcfa5c535a02f1_::operator() @ 0x18009F27C (_lambda_8062cadd272e168e1dbcfa5c535a02f1_--operator().c)
 *     _lambda_c49846ec742b0103a1f3d85ab7e226c5_::operator() @ 0x18009F548 (_lambda_c49846ec742b0103a1f3d85ab7e226c5_--operator().c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048E20 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18009F1DC (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KU-$hash@V-$ba.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(__int64 a1, char *a2, __int64 a3)
{
  bool v5; // r13
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rax
  bool v13; // di
  __int64 v14; // rax
  int StringFromFile; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // ebx
  const char *v19; // r9
  __int64 result; // rax
  const WCHAR *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  unsigned int v24; // eax
  _QWORD *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r12
  _QWORD *i; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _FILETIME v32; // rbx
  _QWORD *v33; // rax
  unsigned __int64 v34; // rbx
  const unsigned __int16 *v35; // r8
  int v36; // eax
  unsigned int v37; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C0h] BYREF
  char v40; // [rsp+40h] [rbp-B8h]
  __int64 v41; // [rsp+48h] [rbp-B0h]
  _QWORD v42[4]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v43[4]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD pData[4]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v45[16]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v21 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v21);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CAD2, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = 0;
    LOWORD(SystemTimeAsFileTime.dwLowDateTime) = 92;
    v6 = std::wstring::rfind(a2, &SystemTimeAsFileTime, a3, 1uLL);
    LOWORD(SystemTimeAsFileTime.dwLowDateTime) = 46;
    v7 = std::wstring::find(a2, &SystemTimeAsFileTime, 0LL, 1uLL);
    LOWORD(SystemTimeAsFileTime.dwLowDateTime) = 46;
    v9 = std::wstring::rfind(a2, &SystemTimeAsFileTime, v8, 1uLL);
    v10 = v9;
    if ( v6 == -1LL || v7 == -1 || v9 == -1LL || v7 - v6 < 2 || v9 - v7 < 2 )
      goto LABEL_12;
    std::wstring::substr(a2, (__int64)pData, v6 + 1, v7 - (v6 + 1));
    std::wstring::substr(a2, (__int64)v42, v7 + 1, v10 - (v7 + 1));
    v11 = pData;
    if ( pData[3] >= 8uLL )
      v11 = (_QWORD *)pData[0];
    if ( (unsigned int)_o__wcsicmp(v11) )
    {
LABEL_11:
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::_Tidy(pData, 1, 0LL);
LABEL_12:
      v12 = std::char_traits<unsigned short>::length(L"P-WDATP");
      v13 = std::wstring::find(a2, L"P-WDATP", 0LL, v12) != -1;
      v43[3] = 7LL;
      v43[2] = 0LL;
      LOWORD(v43[0]) = 0;
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)a2);
      v14 = std::wstring::c_str(a2);
      StringFromFile = Microsoft::Diagnostics::Utils::ReadStringFromFile(v14, 0LL, 0xFFFFFFFFLL, v43);
      v18 = StringFromFile;
      if ( StringFromFile >= 0 )
      {
        LOBYTE(v17) = v13;
        LOBYTE(v16) = v5;
        v36 = Microsoft::Diagnostics::CSettingsManager::ParseSettings(a1, v43, v16, v17);
        v37 = v36;
        if ( v36 >= 0 )
        {
          std::wstring::_Tidy(v43, 1, 0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x381,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy(v43, 1, 0LL);
          return v37;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x380,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)StringFromFile);
        std::wstring::_Tidy(v43, 1, 0LL);
        return v18;
      }
    }
    v39 = a1 + 280;
    v40 = 0;
    v24 = _Mtx_lock((_Mtx_t)(a1 + 280));
    std::_Check_C_return(v24);
    v40 = 1;
    v25 = *(_QWORD **)(a1 + 64);
    v27 = std::hash<std::wstring>::operator()(v26, v42);
    v28 = 2 * (v27 & *(_QWORD *)(a1 + 104));
    for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 80) + 16 * (v27 & *(_QWORD *)(a1 + 104))); ; i = (_QWORD *)*i )
    {
      v30 = *(_QWORD **)(a1 + 64);
      v31 = *(_QWORD *)(a1 + 80);
      if ( *(_QWORD **)(v31 + 8 * v28) != v30 )
        v30 = **(_QWORD ***)(v31 + 8 * v28 + 8);
      if ( i == v30 )
        break;
      if ( !(unsigned int)std::wstring::compare((__int64)(i + 2), v42) )
      {
        if ( !(unsigned int)std::wstring::compare((__int64)v42, i + 2) )
          goto LABEL_25;
        break;
      }
    }
    i = *(_QWORD **)(a1 + 64);
LABEL_25:
    if ( i != v25 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v32 = SystemTimeAsFileTime;
      v33 = (_QWORD *)std::unordered_map<std::wstring,unsigned __int64>::operator[](a1 + 56, v42);
      if ( *v33 )
      {
        v34 = *(_QWORD *)&v32 - *v33;
        if ( v34 > 600000000 * (unsigned __int64)*(unsigned int *)(a1 + 440) )
        {
          v35 = (const unsigned __int16 *)v42;
          if ( v42[3] >= 8uLL )
            v35 = (const unsigned __int16 *)v42[0];
          Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(a1, L"telemetry", v35, 0, 3);
          std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v39);
          std::wstring::_Tidy(v42, 1, 0LL);
          std::wstring::_Tidy(pData, 1, 0LL);
          return 0LL;
        }
        v5 = v34 > 600000000 * (unsigned __int64)*(unsigned int *)(a1 + 444);
      }
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v39);
    goto LABEL_11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x384,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v19);
  }
  return result;
}
