/*
 * XREFs of ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079F4 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18009F1DC (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KU-$hash@V-$ba.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _BYTE *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  _BYTE *v11; // r14
  __int64 v12; // r12
  _QWORD *v13; // rcx
  _QWORD *v14; // rdi
  const unsigned __int16 *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r12
  _QWORD *i; // rbx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  const GUID *v23; // r9
  __int64 result; // rax
  int Ticket; // eax
  int v26; // ebx
  const GUID *v27; // r8
  char v28; // al
  const unsigned __int16 *v29; // r8
  __int64 v31; // [rsp+48h] [rbp-90h] BYREF
  char v32; // [rsp+50h] [rbp-88h]
  __int64 v33; // [rsp+58h] [rbp-80h]
  _BYTE *v34; // [rsp+60h] [rbp-78h]
  __int64 v35; // [rsp+68h] [rbp-70h]
  __int64 v36; // [rsp+70h] [rbp-68h]
  _BYTE pData[32]; // [rsp+78h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v36 = -2LL;
  v7 = a4;
  v33 = a4;
  v8 = a3;
  v9 = a2;
  v11 = a5;
  v34 = a5;
  v12 = a7;
  v35 = a7;
  *a5 = 0;
  try
  {
    if ( a2[3] < 8uLL )
      v13 = a2;
    else
      v13 = (_QWORD *)*a2;
    if ( !(unsigned int)_o__wcsicmp(v13) )
    {
      v31 = a1 + 280;
      std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 280));
      v32 = 1;
      v14 = *(_QWORD **)(a1 + 64);
      v15 = (const unsigned __int16 *)(v9 + 4);
      v17 = std::hash<std::wstring>::operator()(v16, v9 + 4);
      v18 = 2 * (v17 & *(_QWORD *)(a1 + 104));
      for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 80) + 16 * (v17 & *(_QWORD *)(a1 + 104))); ; i = (_QWORD *)*i )
      {
        v20 = *(_QWORD **)(a1 + 64);
        v21 = *(_QWORD *)(a1 + 80);
        if ( *(_QWORD **)(v21 + 8 * v18) != v20 )
          v20 = **(_QWORD ***)(v21 + 8 * v18 + 8);
        if ( i == v20 )
          break;
        if ( !(unsigned int)std::wstring::compare((__int64)(i + 2), v9 + 4) )
        {
          if ( !(unsigned int)std::wstring::compare((__int64)(v9 + 4), i + 2) )
            goto LABEL_14;
          break;
        }
      }
      i = *(_QWORD **)(a1 + 64);
LABEL_14:
      if ( i == v14 )
      {
        v8 = a3;
      }
      else
      {
        v22 = (_QWORD *)std::unordered_map<std::wstring,unsigned __int64>::operator[]((_QWORD *)(a1 + 56), v9 + 4);
        v8 = a3;
        if ( *v22 && *a3 - *v22 > 600000000 * (unsigned __int64)*(unsigned int *)(a1 + 440) )
        {
          if ( v9[7] >= 8uLL )
            v15 = *(const unsigned __int16 **)v15;
          Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(a1, L"telemetry", v15, 0, 4);
          std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v31);
          return 0LL;
        }
      }
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v31);
      v7 = v33;
      v11 = v34;
      v12 = v35;
    }
    if ( (dword_1801CF070 & 4) != 0 || *((_QWORD *)*(&xmmword_1801CF000 + 1) + 9) > v9[19] )
    {
      if ( *((_DWORD *)v9 + 17) )
      {
        if ( !*(_QWORD *)(v7 + 16) )
        {
          Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(a1 + 448, v7);
          if ( Ticket < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3CC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)Ticket);
        }
      }
      v26 = Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload(a1, v9, v8, v7, v11, a6, v12);
      if ( v26 == -2147023434 )
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CA84, v27, v23, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v28 = *((_DWORD *)v9 + 16) == 0;
        v29 = (const unsigned __int16 *)(v9 + 4);
        if ( v9[7] >= 8uLL )
          v29 = *(const unsigned __int16 **)v29;
        if ( v9[3] >= 8uLL )
          v9 = (_QWORD *)*v9;
        Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
          a1,
          (const unsigned __int16 *)v9,
          v29,
          v28,
          5);
      }
      if ( v26 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v26);
        result = (unsigned int)v26;
      }
    }
    else
    {
      v9[19] = *v8;
      *((_WORD *)v9 + 80) = 0;
      Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::CSettingsEndpoint *)v9);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3EA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)v23);
  }
  return result;
}
