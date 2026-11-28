/*
 * XREFs of ?SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z @ 0x180015B9C
 * Callers:
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015954 (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x18009584C (-DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_strin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@details@0@$$QEAV_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@Z @ 0x1800162D0 (--$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8abc7.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyBinary(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        DWORD cbData)
{
  const WCHAR *v5; // rdi
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  unsigned int v8; // edi
  LSTATUS v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edi
  __int64 v13; // rdx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r11
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // rdx
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r11
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // r11
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  int v30; // [rsp+50h] [rbp-168h] BYREF
  int v31; // [rsp+54h] [rbp-164h] BYREF
  unsigned __int32 v32; // [rsp+58h] [rbp-160h] BYREF
  HKEY v33; // [rsp+60h] [rbp-158h] BYREF
  int *v34; // [rsp+68h] [rbp-150h] BYREF
  LPCWSTR *v35; // [rsp+70h] [rbp-148h]
  LPCWSTR *v36; // [rsp+78h] [rbp-140h]
  unsigned __int16 *v37; // [rsp+80h] [rbp-138h]
  __int64 v38; // [rsp+88h] [rbp-130h]
  __int64 *v39; // [rsp+90h] [rbp-128h]
  char v40; // [rsp+98h] [rbp-120h]
  const unsigned __int16 *v41; // [rsp+A8h] [rbp-110h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-108h] BYREF
  BYTE *lpData; // [rsp+B8h] [rbp-100h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v45[2]; // [rsp+D0h] [rbp-E8h] BYREF
  LPCWSTR *v46; // [rsp+E0h] [rbp-D8h]
  unsigned __int64 p_cbData; // [rsp+E8h] [rbp-D0h]
  unsigned __int32 *v48; // [rsp+F0h] [rbp-C8h]
  BYTE **p_lpData; // [rsp+F8h] [rbp-C0h]
  _BYTE v50[32]; // [rsp+100h] [rbp-B8h] BYREF
  int *v51; // [rsp+120h] [rbp-98h]
  __int64 v52; // [rsp+128h] [rbp-90h]
  int *v53; // [rsp+130h] [rbp-88h]
  __int64 v54; // [rsp+138h] [rbp-80h]
  _BYTE v55[16]; // [rsp+140h] [rbp-78h] BYREF
  _BYTE v56[16]; // [rsp+150h] [rbp-68h] BYREF
  int *v57; // [rsp+160h] [rbp-58h]
  __int64 v58; // [rsp+168h] [rbp-50h]
  __int64 v59; // [rsp+170h] [rbp-48h]
  int v60; // [rsp+178h] [rbp-40h] BYREF
  int v61; // [rsp+17Ch] [rbp-3Ch]
  unsigned __int16 *v62; // [rsp+180h] [rbp-38h]
  __int64 v63; // [rsp+188h] [rbp-30h]
  __int64 v64; // [rsp+190h] [rbp-28h]
  __int64 v65; // [rsp+198h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  lpValueName[1] = (LPCWSTR)-2LL;
  v5 = a2;
  v41 = (const unsigned __int16 *)a2;
  lpValueName[0] = a3;
  lpData = a4;
  hKey = HKEY_LOCAL_MACHINE;
  v32 = 0;
  v33 = 0LL;
  v45[0] = &hKey;
  v45[1] = &v41;
  v46 = lpValueName;
  p_cbData = (unsigned __int64)&cbData;
  v48 = &v32;
  p_lpData = &lpData;
  wil::ScopeExit<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>(&v34, v45);
  p_cbData = 7LL;
  v46 = 0LL;
  LOWORD(v45[0]) = 0;
  if ( *v5 == 37 )
  {
    std::wstring::assign(v45, v5);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v45);
    if ( v46 )
    {
      v5 = (const WCHAR *)v45;
      if ( p_cbData >= 8 )
        v5 = (const WCHAR *)v45[0];
    }
    else
    {
      v5 = (const WCHAR *)v41;
    }
  }
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v33);
  Key = RegCreateKeyExW(hKey, v5, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
  v8 = Key;
  if ( Key > 0 )
  {
    v8 = (unsigned __int16)Key | 0x80070000;
    v32 = v8;
  }
  else
  {
    v32 = Key;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12EC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)v8);
    LOBYTE(v13) = 1;
    std::wstring::_Tidy(v45, v13, 0LL);
    if ( v40 )
    {
      v40 = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v30 = *v34;
        v51 = &v30;
        v52 = 4LL;
        v31 = 3;
        v53 = &v31;
        v54 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *v35);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *v36);
        v14 = *v37;
        v15 = *v39;
        v57 = &v60;
        v58 = 2LL;
        v59 = v15;
        v60 = v14;
        v61 = 0;
        v62 = v37;
        v63 = v16;
        v64 = v38;
        v65 = v16;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A9A8, v17, v18, 0xAu, (EVENT_DATA_DESCRIPTOR *)v50);
      }
    }
    if ( v33 )
      RegCloseKey(v33);
    return v8;
  }
  else
  {
    v9 = RegSetValueExW(v33, lpValueName[0], 0, 3u, lpData, cbData);
    v11 = v9;
    if ( v9 > 0 )
    {
      v11 = (unsigned __int16)v9 | 0x80070000;
      v32 = v11;
    }
    else
    {
      v32 = v9;
    }
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12EF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)v11);
      LOBYTE(v19) = 1;
      std::wstring::_Tidy(v45, v19, 0LL);
      if ( v40 )
      {
        v40 = 0;
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v31 = *v34;
          v51 = &v31;
          v52 = 4LL;
          v30 = 3;
          v53 = &v30;
          v54 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *v35);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *v36);
          v20 = *v37;
          v21 = *v39;
          v57 = &v60;
          v58 = 2LL;
          v59 = v21;
          v60 = v20;
          v61 = 0;
          v62 = v37;
          v63 = v22;
          v64 = v38;
          v65 = v22;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A9A8, v23, v24, 0xAu, (EVENT_DATA_DESCRIPTOR *)v50);
        }
      }
      if ( v33 )
        RegCloseKey(v33);
      return v11;
    }
    else
    {
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(v45, v10, 0LL);
      if ( v40 )
      {
        v40 = 0;
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v31 = *v34;
          v51 = &v31;
          v52 = 4LL;
          v30 = 3;
          v53 = &v30;
          v54 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *v35);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *v36);
          v25 = *v37;
          v26 = *v39;
          v57 = &v60;
          v58 = 2LL;
          v59 = v26;
          v60 = v25;
          v61 = 0;
          v62 = v37;
          v63 = v27;
          v64 = v38;
          v65 = v27;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A9A8, v28, v29, 0xAu, (EVENT_DATA_DESCRIPTOR *)v50);
        }
      }
      if ( v33 )
        RegCloseKey(v33);
      return 0LL;
    }
  }
}
