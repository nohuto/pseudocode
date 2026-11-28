/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470
 * Callers:
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180047864 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800632E4 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180069380 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18008ACA4 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CA24 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015E520 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator() @ 0x18004641C (_lambda_9b900aa8f607a28761f8a9ac96ef8751_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(
        HKEY a1,
        __int128 *a2,
        const WCHAR *a3,
        const BYTE *a4)
{
  const BYTE *v4; // r14
  __int128 *v5; // rsi
  HKEY v6; // r15
  __int128 v7; // rax
  unsigned __int64 v8; // r8
  DWORD LastError; // ebx
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rax
  LSTATUS v14; // eax
  unsigned int v15; // ebx
  unsigned __int32 v16; // [rsp+50h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  __int128 *v19; // [rsp+70h] [rbp-A8h] BYREF
  LPCWSTR lpValueName; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+80h] [rbp-98h]
  __int128 v22; // [rsp+90h] [rbp-88h]
  unsigned __int32 *v23; // [rsp+A0h] [rbp-78h]
  char v24; // [rsp+A8h] [rbp-70h]
  __int64 v25; // [rsp+B0h] [rbp-68h]
  __int128 v26; // [rsp+B8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+C8h] [rbp-50h]
  unsigned __int32 *v28; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v25 = -2LL;
  v4 = a4;
  v5 = a2;
  hKey = a1;
  v19 = a2;
  lpValueName = a3;
  v16 = 0;
  v6 = 0LL;
  phkResult = 0LL;
  *(_QWORD *)&v26 = &hKey;
  *((_QWORD *)&v26 + 1) = &v19;
  *(_QWORD *)&v27 = &lpValueName;
  *((_QWORD *)&v27 + 1) = a4;
  v28 = &v16;
  v21 = v26;
  v22 = v27;
  v23 = &v16;
  v24 = 1;
  *(_QWORD *)&v7 = 0LL;
  *(_QWORD *)&v27 = 0LL;
  *((_QWORD *)&v7 + 1) = 7LL;
  *((_QWORD *)&v27 + 1) = 7LL;
  LOWORD(v26) = 0;
  if ( v5 )
  {
    if ( *(_WORD *)v5 == 37 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)v5 + v8) );
      std::wstring::assign((char *)&v26, v5, v8);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v26, 0LL);
      v6 = phkResult;
      v7 = v27;
      a1 = hKey;
      v5 = v19;
    }
    if ( v5 && *(_WORD *)v5 )
    {
      if ( (_QWORD)v7 )
      {
        v5 = &v26;
        if ( *((_QWORD *)&v7 + 1) >= 8uLL )
          v5 = (__int128 *)v26;
      }
      if ( v6 )
      {
        LastError = GetLastError();
        RegCloseKey(v6);
        SetLastError(LastError);
        a1 = hKey;
      }
      phkResult = 0LL;
      v10 = RegCreateKeyExW(a1, (LPCWSTR)v5, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
      v11 = v10;
      if ( v10 > 0 )
      {
        v11 = (unsigned __int16)v10 | 0x80070000;
        v16 = v11;
      }
      else
      {
        v16 = v10;
      }
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x106,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v11);
        std::wstring::_Tidy_deallocate((__int64)&v26);
        v24 = 0;
        lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()();
        if ( phkResult )
          RegCloseKey(phkResult);
        return v11;
      }
      a1 = phkResult;
      goto LABEL_25;
    }
  }
  if ( a1 )
  {
LABEL_25:
    v13 = *((_QWORD *)v4 + 2);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const BYTE **)v4;
    v14 = RegSetValueExW(a1, lpValueName, 0, 1u, v4, 2 * v13);
    v15 = v14;
    if ( v14 > 0 )
    {
      v15 = (unsigned __int16)v14 | 0x80070000;
      v16 = v15;
    }
    else
    {
      v16 = v14;
    }
    if ( (v15 & 0x80000000) == 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)&v26);
      v24 = 0;
      lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()();
      if ( phkResult )
        RegCloseKey(phkResult);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x115,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v15);
      std::wstring::_Tidy_deallocate((__int64)&v26);
      v24 = 0;
      lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()();
      if ( phkResult )
        RegCloseKey(phkResult);
      return v15;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
    (const char *)0x80070057LL);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  v24 = 0;
  lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()();
  if ( phkResult )
    RegCloseKey(phkResult);
  return 2147942487LL;
}
