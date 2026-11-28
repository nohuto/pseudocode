/*
 * XREFs of ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180013188 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800852D4 (--1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013158 (-GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  HKEY v2; // rcx
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  const unsigned __int16 *v5; // rdx
  HKEY v6; // rcx
  const unsigned __int16 *v7; // rdx
  HKEY v8; // rcx
  const unsigned __int16 *v9; // rdx
  HKEY v10; // rcx
  const unsigned __int16 *v11; // rdx
  HKEY v12; // rcx
  const unsigned __int16 *v13; // rdx
  HKEY v14; // rcx
  const unsigned __int16 *v15; // rdx
  HKEY v16; // rcx
  const unsigned __int16 *v17; // rdx
  HKEY v18; // rcx
  const unsigned __int16 *v19; // rdx
  HKEY v20; // rcx
  const unsigned __int16 *v21; // rdx
  HKEY v22; // rcx
  const unsigned __int16 *v23; // rdx
  HKEY v24; // rcx
  const unsigned __int16 *v25; // rdx
  HKEY v26; // rcx
  const unsigned __int16 *v27; // rdx
  HKEY v28; // rcx
  const unsigned __int16 *v29; // rdx
  HKEY v30; // rcx
  const unsigned __int16 *v31; // rdx
  HKEY v32; // rcx
  const unsigned __int16 *v33; // rdx
  __int64 v34; // rcx
  unsigned __int16 **v35; // rdx
  HKEY v36; // rcx
  const unsigned __int16 *v37; // rdx
  HKEY v38; // rcx
  const unsigned __int16 *v39; // rdx
  HKEY v40; // rcx
  const unsigned __int16 *v41; // rdx
  HKEY v42; // rcx
  const unsigned __int16 *v43; // rdx
  HKEY v44; // rcx
  const unsigned __int16 *v45; // rdx
  HKEY v46; // rcx
  const unsigned __int16 *v47; // rdx
  HKEY v48; // rcx
  const unsigned __int16 *v49; // rdx
  HKEY v50; // rcx
  const unsigned __int16 *v51; // rdx
  __int64 v52; // rdx
  unsigned __int16 *v53[3]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v54; // [rsp+40h] [rbp-10h]

  Microsoft::Diagnostics::CHeartBeat::GetRegKeyName((__int64)this, (__int64)v53);
  v3 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v3 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(v2, v3, L"LastHeartBeatTime", *((_QWORD *)this + 14));
  v5 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v5 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v4, v5, L"EventDroppedEtw", *((_DWORD *)this + 30));
  v7 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v7 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v6, v7, L"EventLostEtwSession", *((_DWORD *)this + 64));
  v9 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v9 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(v8, v9, L"EventDroppedConsumer", *((_QWORD *)this + 16));
  v11 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v11 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v10, v11, L"EventDroppedDecoding", *((_DWORD *)this + 43));
  v13 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v13 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v12, v13, L"EventDroppedThrottled", *((_DWORD *)this + 44));
  v15 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v15 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v14, v15, L"EventDroppedDb", *((_DWORD *)this + 34));
  v17 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v17 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v16, v17, L"CriticalEventDroppedDb", *((_DWORD *)this + 35));
  v19 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v19 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v18, v19, L"EventSubStoreReset", *((_DWORD *)this + 36));
  v21 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v21 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(v20, v21, L"EventSubStoreResetSizeSum", *((_QWORD *)this + 19));
  v23 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v23 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v22, v23, L"CriticalOverflowEntersCounter", *((_DWORD *)this + 40));
  v25 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v25 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    v24,
    v25,
    L"EnteringCriticalOverflowDroppedCounter",
    *((_DWORD *)this + 41));
  v27 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v27 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v26, v27, L"EventDroppedUploader", *((_DWORD *)this + 42));
  v29 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v29 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v28, v29, L"InvalidHttpCodes", *((_DWORD *)this + 45));
  v31 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v31 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v30, v31, L"LastInvalidHttpCode", *((_DWORD *)this + 46));
  v33 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v33 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v32, v33, L"MaxInUseScenarios", *((_DWORD *)this + 47));
  v35 = v53;
  if ( v54 >= 8 )
    v35 = (unsigned __int16 **)v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(v34, v35, L"LastEventSizeOffender", (char *)this + 224, -2LL);
  v37 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v37 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v36, v37, L"SettingsHttpAttempts", *((_DWORD *)this + 48));
  v39 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v39 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v38, v39, L"SettingsHttpFailures", *((_DWORD *)this + 49));
  v41 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v41 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v40, v41, L"VortexHttpAttempts", *((_DWORD *)this + 50));
  v43 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v43 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v42, v43, L"VortexHttpFailures4xx", *((_DWORD *)this + 52));
  v45 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v45 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v44, v45, L"VortexHttpFailures5xx", *((_DWORD *)this + 53));
  v47 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v47 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v46, v47, L"VortexFailuresTimeout", *((_DWORD *)this + 54));
  v49 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v49 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v48, v49, L"EventsUploaded", *((_DWORD *)this + 51));
  v51 = (const unsigned __int16 *)v53;
  if ( v54 >= 8 )
    v51 = v53[0];
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    v50,
    v51,
    L"EventsDroppedFullTriggerBuffer",
    *((_DWORD *)this + 55));
  LOBYTE(v52) = 1;
  std::wstring::_Tidy(v53, v52, 0LL);
}
