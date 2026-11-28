/*
 * XREFs of ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013730
 * Callers:
 *     ??0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F74 (--0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEBQEBG@std@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEBQEBG@Z @ 0x18004F910 (--$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEBQEBG@std@@YA-AV-$unique_ptr@VCHeartBeat@Dia.c)
 * Callees:
 *     ?GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013158 (-GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::CHeartBeat(__int64 a1, __int64 a2)
{
  _WORD **v4; // rbx
  _WORD *v5; // rax
  __int64 v6; // rcx
  unsigned __int16 **v7; // rdx
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  HKEY v12; // rcx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // rdx
  HKEY v19; // rcx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // rdx
  const unsigned __int16 *v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 **v28; // rdx
  const unsigned __int16 *v29; // rdx
  const unsigned __int16 *v30; // rdx
  const unsigned __int16 *v31; // rdx
  const unsigned __int16 *v32; // rdx
  const unsigned __int16 *v33; // rdx
  const unsigned __int16 *v34; // rdx
  const unsigned __int16 *v35; // rdx
  const unsigned __int16 *v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  HKEY hKey; // [rsp+20h] [rbp-50h] BYREF
  __int64 v41; // [rsp+28h] [rbp-48h]
  __int64 v42; // [rsp+30h] [rbp-40h]
  __int64 v43; // [rsp+38h] [rbp-38h]
  unsigned __int16 *v44[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v45; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v41 = -2LL;
  v42 = a1;
  v43 = a2;
  std::wstring::wstring(a1, a2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 32));
  v4 = (_WORD **)(a1 + 224);
  *(_QWORD *)(a1 + 248) = 7LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  if ( *(_QWORD *)(a1 + 248) >= 8uLL )
    v5 = *v4;
  else
    v5 = (_WORD *)(a1 + 224);
  *v5 = 0;
  memset((void *)(a1 + 112), 0, 0x70uLL);
  *(_QWORD *)(a1 + 240) = 0LL;
  if ( *(_QWORD *)(a1 + 248) >= 8uLL )
    v4 = (_WORD **)*v4;
  *(_WORD *)v4 = 0;
  *(_DWORD *)(a1 + 256) = 0;
  Microsoft::Diagnostics::CHeartBeat::GetRegKeyName(a1, (__int64)v44);
  hKey = 0LL;
  v7 = v44;
  if ( v45 >= 8 )
    v7 = (unsigned __int16 **)v44[0];
  v8 = Microsoft::Diagnostics::Utils::CreateRegistryKey(v6, v7, &hKey, 0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\heartbeat.cpp",
      (const char *)(unsigned int)v8,
      (int)hKey);
    JUMPOUT(0x18006666ELL);
  }
  v9 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v9 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    (HKEY)retaddr,
    v9,
    L"LastHeartBeatTime",
    (unsigned __int64 *)(a1 + 112));
  v10 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v10 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v10,
    L"EventDroppedEtw",
    (unsigned int *)(a1 + 120));
  v11 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v11 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v11,
    L"EventLostEtwSession",
    (unsigned int *)(a1 + 256));
  v13 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v13 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v12, v13, L"EventDroppedConsumer", (unsigned __int64 *)(a1 + 128));
  v14 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v14 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v14,
    L"EventDroppedDecoding",
    (unsigned int *)(a1 + 172));
  v15 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v15 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v15,
    L"EventDroppedThrottled",
    (unsigned int *)(a1 + 176));
  v16 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v16 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v16,
    L"EventDroppedDb",
    (unsigned int *)(a1 + 136));
  v17 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v17 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v17,
    L"CriticalEventDroppedDb",
    (unsigned int *)(a1 + 140));
  v18 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v18 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v18,
    L"EventSubStoreReset",
    (unsigned int *)(a1 + 144));
  v20 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v20 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v19,
    v20,
    L"EventSubStoreResetSizeSum",
    (unsigned __int64 *)(a1 + 152));
  v21 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v21 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v21,
    L"CriticalOverflowEntersCounter",
    (unsigned int *)(a1 + 160));
  v22 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v22 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v22,
    L"EnteringCriticalOverflowDroppedCounter",
    (unsigned int *)(a1 + 164));
  v23 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v23 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v23,
    L"EventDroppedUploader",
    (unsigned int *)(a1 + 168));
  v24 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v24 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v24,
    L"InvalidHttpCodes",
    (unsigned int *)(a1 + 180));
  v25 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v25 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v25,
    L"LastInvalidHttpCode",
    (unsigned int *)(a1 + 184));
  v26 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v26 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v26,
    L"MaxInUseScenarios",
    (unsigned int *)(a1 + 188));
  v28 = v44;
  if ( v45 >= 8 )
    v28 = (unsigned __int16 **)v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(v27, v28, L"LastEventSizeOffender", a1 + 224, hKey, v41, v42, v43);
  v29 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v29 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v29,
    L"SettingsHttpAttempts",
    (unsigned int *)(a1 + 192));
  v30 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v30 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v30,
    L"SettingsHttpFailures",
    (unsigned int *)(a1 + 196));
  v31 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v31 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v31,
    L"VortexHttpAttempts",
    (unsigned int *)(a1 + 200));
  v32 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v32 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v32,
    L"VortexHttpFailures4xx",
    (unsigned int *)(a1 + 208));
  v33 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v33 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v33,
    L"VortexHttpFailures5xx",
    (unsigned int *)(a1 + 212));
  v34 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v34 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v34,
    L"VortexFailuresTimeout",
    (unsigned int *)(a1 + 216));
  v35 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v35 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v35,
    L"EventsUploaded",
    (unsigned int *)(a1 + 204));
  v36 = (const unsigned __int16 *)v44;
  if ( v45 >= 8 )
    v36 = v44[0];
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v36,
    L"EventsDroppedFullTriggerBuffer",
    (unsigned int *)(a1 + 220));
  if ( hKey )
    RegCloseKey(hKey);
  LOBYTE(v37) = 1;
  std::wstring::_Tidy(v44, v37, 0LL);
  LOBYTE(v38) = 1;
  std::wstring::_Tidy(a2, v38, 0LL);
  return a1;
}
