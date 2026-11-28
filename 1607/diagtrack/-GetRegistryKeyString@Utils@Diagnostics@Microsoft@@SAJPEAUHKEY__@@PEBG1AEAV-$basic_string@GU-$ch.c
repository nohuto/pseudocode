/*
 * XREFs of ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710
 * Callers:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x180006278 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?InitializeTestHooks@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CC4C (-InitializeTestHooks@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x18000F540 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F8E4 (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013730 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800142F8 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014B9C (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015068 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D1F0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001E370 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z @ 0x180038CA8 (--0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18003E1CC (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800408E8 (--0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18004EC50 (-SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1@Z @ 0x1800A3258 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x1800F97EC (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@details@0@$$QEAV_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@Z @ 0x1800162D0 (--$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8abc7.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ??R?$ScopeExitFn@V_lambda_7a2a9265f97cbc613d7df79a8556b3d1_@@@details@wil@@QEAAXXZ @ 0x18004DDFC (--R-$ScopeExitFn@V_lambda_7a2a9265f97cbc613d7df79a8556b3d1_@@@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 Microsoft::Diagnostics::Utils::GetRegistryKeyString(
        _QWORD a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        ...)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned int v8; // r15d
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  PVOID *v12; // rax
  _WORD *v13; // rdi
  unsigned __int64 i; // rcx
  PVOID *v15; // rax
  const WCHAR *v16; // rcx
  PVOID *pvData; // rax
  LSTATUS ValueW; // eax
  __int64 v19; // rdx
  signed int v20; // edi
  unsigned __int64 v21; // rdx
  PVOID *v22; // rax
  _WORD *v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  PVOID *v29; // rax
  PVOID *v30; // rax
  PVOID *v31; // rax
  unsigned int v32; // eax
  const WCHAR *v33; // rdx
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  const WCHAR *v36; // rdx
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  int v39; // [rsp+40h] [rbp-188h] BYREF
  LSTATUS v40; // [rsp+44h] [rbp-184h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-180h] BYREF
  DWORD pdwType; // [rsp+4Ch] [rbp-17Ch] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-178h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-170h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-168h] BYREF
  int *v46; // [rsp+68h] [rbp-160h] BYREF
  __int64 v47; // [rsp+70h] [rbp-158h]
  LPCWSTR *v48; // [rsp+78h] [rbp-150h]
  LPCWSTR *v49; // [rsp+80h] [rbp-148h]
  __int64 v50; // [rsp+88h] [rbp-140h]
  __int64 v51; // [rsp+90h] [rbp-138h]
  char v52; // [rsp+98h] [rbp-130h]
  __int64 v53; // [rsp+A0h] [rbp-128h]
  PVOID v54[2]; // [rsp+A8h] [rbp-120h] BYREF
  unsigned __int64 v55; // [rsp+B8h] [rbp-110h]
  unsigned __int64 v56; // [rsp+C0h] [rbp-108h]
  __int128 v57; // [rsp+C8h] [rbp-100h] BYREF
  LPCWSTR *p_lpSubKey; // [rsp+D8h] [rbp-F0h]
  unsigned __int64 p_lpValue; // [rsp+E0h] [rbp-E8h]
  __int64 v60; // [rsp+E8h] [rbp-E0h]
  LSTATUS *v61; // [rsp+F0h] [rbp-D8h]
  _BYTE v62[32]; // [rsp+100h] [rbp-C8h] BYREF
  int *v63; // [rsp+120h] [rbp-A8h]
  __int64 v64; // [rsp+128h] [rbp-A0h]
  __int64 v65; // [rsp+130h] [rbp-98h]
  __int64 v66; // [rsp+138h] [rbp-90h]
  _BYTE v67[16]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v68[16]; // [rsp+150h] [rbp-78h] BYREF
  _BYTE v69[16]; // [rsp+160h] [rbp-68h] BYREF
  __int64 v70; // [rsp+170h] [rbp-58h]
  __int64 v71; // [rsp+178h] [rbp-50h]

  v53 = -2LL;
  lpSubKey = a2;
  lpValue = a3;
  hkey = HKEY_LOCAL_MACHINE;
  v40 = 0;
  pcbData = 1024;
  *(_QWORD *)&v57 = &hkey;
  *((_QWORD *)&v57 + 1) = &pdwType;
  p_lpSubKey = &lpSubKey;
  p_lpValue = (unsigned __int64)&lpValue;
  v60 = a4;
  v61 = &v40;
  wil::ScopeExit<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>((__int64)&v46, &v57);
  p_lpValue = 7LL;
  p_lpSubKey = 0LL;
  LOWORD(v57) = 0;
  if ( *a2 == 37 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( a2[v27] );
    std::wstring::assign(&v57, lpSubKey, v27);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(&v57);
  }
  v6 = 7LL;
  v56 = 7LL;
  v7 = 0LL;
  v55 = 0LL;
  LOWORD(v54[0]) = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = (unsigned __int64)pcbData >> 1;
    if ( v9 <= v7 )
    {
      v55 = (unsigned __int64)pcbData >> 1;
      v29 = v54;
      if ( v6 >= 8 )
        v29 = (PVOID *)v54[0];
      *((_WORD *)v29 + v9) = 0;
      goto LABEL_18;
    }
    v10 = v9 - v7;
    if ( -1LL - v7 <= v10 )
      std::_Xlength_error("string too long");
    if ( v10 )
    {
      v11 = v10 + v7;
      if ( v10 + v7 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlength_error("string too long");
      if ( v6 >= v11 )
      {
        if ( v11 )
          goto LABEL_9;
        v55 = 0LL;
        v30 = v54;
        if ( v6 >= 8 )
          v30 = (PVOID *)v54[0];
        *(_WORD *)v30 = 0;
      }
      else
      {
        std::wstring::_Copy(v54, v10 + v7, v7);
        v6 = v56;
        v7 = v55;
        if ( !v11 )
          goto LABEL_19;
LABEL_9:
        if ( v10 == 1 )
        {
          v31 = v54;
          if ( v6 >= 8 )
            v31 = (PVOID *)v54[0];
          *((_WORD *)v31 + v7) = 0;
        }
        else
        {
          if ( v6 < 8 )
            v12 = v54;
          else
            v12 = (PVOID *)v54[0];
          v13 = (_WORD *)v12 + v7;
          for ( i = v10; i; --i )
            *v13++ = 0;
        }
        v55 = v11;
        if ( v56 < 8 )
          v15 = v54;
        else
          v15 = (PVOID *)v54[0];
        *((_WORD *)v15 + v11) = 0;
      }
LABEL_18:
      v6 = v56;
    }
LABEL_19:
    if ( p_lpSubKey )
      v16 = p_lpValue < 8 ? (const WCHAR *)&v57 : (const WCHAR *)v57;
    else
      v16 = lpSubKey;
    pvData = v6 < 8 ? v54 : (PVOID *)v54[0];
    ValueW = RegGetValueW(hkey, v16, lpValue, 2u, &pdwType, pvData, &pcbData);
    v20 = ValueW;
    if ( ValueW != 234 )
      break;
    v32 = v8++;
    if ( v32 >= 3 )
      goto LABEL_50;
    v6 = v56;
    v7 = v55;
  }
  if ( ValueW <= 0 )
  {
    v40 = ValueW;
    goto LABEL_26;
  }
LABEL_50:
  v20 = (unsigned __int16)v20 | 0x80070000;
  v40 = v20;
LABEL_26:
  if ( v20 < 0 )
  {
    LOBYTE(v19) = 1;
    std::wstring::_Tidy(v54, v19, 0LL);
    LOBYTE(v28) = 1;
    std::wstring::_Tidy(&v57, v28, 0LL);
    if ( v52 )
    {
      v52 = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v39 = *v46;
        v63 = &v39;
        v64 = 4LL;
        v65 = v47;
        v66 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *v48);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *v49);
        v33 = (const WCHAR *)v50;
        if ( *(_QWORD *)(v50 + 24) >= 8uLL )
          v33 = *(const WCHAR **)v50;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v33);
        v70 = v51;
        v71 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016939A, v34, v35, 8u, (EVENT_DATA_DESCRIPTOR *)v62);
      }
    }
    return (unsigned int)v20;
  }
  else
  {
    v21 = (unsigned __int64)(pcbData - 1) >> 1;
    if ( v21 > v55 )
    {
      std::wstring::append(v54, v21 - v55, 0LL);
    }
    else
    {
      v55 = (unsigned __int64)(pcbData - 1) >> 1;
      if ( v56 < 8 )
        v22 = v54;
      else
        v22 = (PVOID *)v54[0];
      *((_WORD *)v22 + v21) = 0;
    }
    if ( (PVOID *)a4 != v54 )
    {
      v21 = *(_QWORD *)(a4 + 24);
      if ( v21 >= 8 )
        std::_Deallocate(*(void **)a4, v21 + 1, 2uLL);
      *(_QWORD *)(a4 + 24) = 7LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      if ( *(_QWORD *)(a4 + 24) >= 8uLL )
        v23 = *(_WORD **)a4;
      else
        v23 = (_WORD *)a4;
      *v23 = 0;
      v24 = v56;
      if ( v56 < 8 )
      {
        std::char_traits<unsigned short>::move(a4, v54, v55 + 1);
        v24 = v56;
      }
      else
      {
        *(PVOID *)a4 = v54[0];
        v54[0] = 0LL;
      }
      *(_QWORD *)(a4 + 16) = v55;
      *(_QWORD *)(a4 + 24) = v24;
      v56 = 7LL;
      v55 = 0LL;
      LOWORD(v54[0]) = 0;
    }
    LOBYTE(v21) = 1;
    std::wstring::_Tidy(v54, v21, 0LL);
    LOBYTE(v25) = 1;
    std::wstring::_Tidy(&v57, v25, 0LL);
    if ( v52 )
    {
      v52 = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v39 = *v46;
        v63 = &v39;
        v64 = 4LL;
        v65 = v47;
        v66 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *v48);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *v49);
        v36 = (const WCHAR *)v50;
        if ( *(_QWORD *)(v50 + 24) >= 8uLL )
          v36 = *(const WCHAR **)v50;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v36);
        v70 = v51;
        v71 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016939A, v37, v38, 8u, (EVENT_DATA_DESCRIPTOR *)v62);
      }
    }
    return 0LL;
  }
}
