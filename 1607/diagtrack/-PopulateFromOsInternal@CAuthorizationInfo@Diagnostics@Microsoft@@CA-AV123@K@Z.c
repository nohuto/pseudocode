/*
 * XREFs of ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18004AF78
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18004AF14 (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180052164 (IsPolicyManager_GetPolicyIntPresent.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOsInternal(int *a1, char a2)
{
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // ebx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  const GUID *v18; // r8
  const GUID *v19; // r9
  const struct _TlgProvider_t *v20; // rcx
  int RegistryKeyDWORD; // r12d
  const struct _TlgProvider_t *v22; // rcx
  char v24; // [rsp+38h] [rbp-D0h] BYREF
  bool v25; // [rsp+39h] [rbp-CFh] BYREF
  bool v26; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v27; // [rsp+3Bh] [rbp-CDh] BYREF
  bool v28; // [rsp+3Ch] [rbp-CCh] BYREF
  bool v29; // [rsp+3Dh] [rbp-CBh] BYREF
  bool v30; // [rsp+3Eh] [rbp-CAh] BYREF
  char v31; // [rsp+3Fh] [rbp-C9h] BYREF
  unsigned int v32; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD v34[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 pData[16]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int *v36; // [rsp+78h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-88h]
  _BYTE v38[32]; // [rsp+88h] [rbp-80h] BYREF
  char *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  bool *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  bool *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  bool *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  bool *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  bool *v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  bool *v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+110h] [rbp+8h]
  char *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]

  v34[1] = -2LL;
  std::wstring::wstring((char *)pData, (char *)L"Disabled");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(pData);
  std::wstring::_Tidy(pData, 1, 0LL);
  if ( IsTestHookEnabled )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      TlgWrite(v5, &unk_18016DA4A, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *a1 = 0;
    return a1;
  }
  v8 = 1;
  if ( (a2 & 1) != 0 )
  {
    v8 = 7;
  }
  else if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v9, &unk_18016D9DE, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 2) != 0 )
  {
    v8 |= 0x28u;
  }
  else if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v12, &unk_18016DA17, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 4) != 0 )
  {
    v8 |= 0xD0u;
  }
  else if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v15, &unk_18016D9AB, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v32 = 0;
  if ( (unsigned __int8)IsPolicyManager_GetPolicyIntPresent()
    && (LODWORD(v34[0]) = 0, (int)PolicyManager_GetPolicyInt(L"System", L"DisableEnterpriseAuthProxy", v34) >= 0) )
  {
    v19 = (const GUID *)LODWORD(v34[0]);
    v32 = v34[0];
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v33 = (unsigned int)v19;
      v36 = &v33;
      v37 = 4LL;
      TlgWrite(v20, &unk_18016D910, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
                         (const WCHAR *)L"DisableEnterpriseAuthProxy",
                         &v32);
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v33 = v32;
      v36 = &v33;
      v37 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D95B, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( RegistryKeyDWORD < 0 )
      goto LABEL_34;
  }
  if ( v32 )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v22, &unk_18016D8DA, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_35;
  }
LABEL_34:
  v8 |= 0x100u;
LABEL_35:
  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v24 = v8 & 1;
    v39 = &v24;
    v40 = 1LL;
    v25 = (v8 & 2) != 0;
    v41 = &v25;
    v42 = 1LL;
    v26 = (v8 & 4) != 0;
    v43 = &v26;
    v44 = 1LL;
    v27 = (v8 & 8) != 0;
    v45 = &v27;
    v46 = 1LL;
    v28 = (v8 & 0x10) != 0;
    v47 = &v28;
    v48 = 1LL;
    v29 = (v8 & 0x20) != 0;
    v49 = &v29;
    v50 = 1LL;
    v30 = (v8 & 0x40) != 0;
    v51 = &v30;
    v52 = 1LL;
    v31 = (unsigned __int8)v8 >> 7;
    v53 = &v31;
    v54 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D78D, v18, v19, 0xAu, (EVENT_DATA_DESCRIPTOR *)v38);
  }
  *a1 = v8;
  return a1;
}
