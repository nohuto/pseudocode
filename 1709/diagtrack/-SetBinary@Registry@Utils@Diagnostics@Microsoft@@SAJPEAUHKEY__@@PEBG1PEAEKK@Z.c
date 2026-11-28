/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x18005DE14
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D8BC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x180065684 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$ba.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_234f07df0da295a6c1b4ab67fe784d50_::operator() @ 0x18005D458 (_lambda_234f07df0da295a6c1b4ab67fe784d50_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        DWORD cbData,
        unsigned int a6)
{
  const unsigned __int16 *v6; // rsi
  HKEY v7; // rcx
  HKEY v8; // r14
  __int128 v9; // rax
  unsigned __int64 v10; // r8
  DWORD LastError; // ebx
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  LSTATUS v15; // eax
  unsigned int v16; // ebx
  unsigned __int32 v17; // [rsp+50h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  const unsigned __int16 *v20; // [rsp+70h] [rbp-A8h] BYREF
  BYTE *lpData; // [rsp+78h] [rbp-A0h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-98h] BYREF
  __int128 v23; // [rsp+88h] [rbp-90h]
  __int128 v24; // [rsp+98h] [rbp-80h]
  __int128 v25; // [rsp+A8h] [rbp-70h]
  char v26; // [rsp+B8h] [rbp-60h]
  __int64 v27; // [rsp+C0h] [rbp-58h]
  __int128 v28; // [rsp+C8h] [rbp-50h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-40h]
  __int128 v30; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v27 = -2LL;
  v6 = a2;
  v20 = a2;
  lpValueName = a3;
  lpData = a4;
  v7 = HKEY_LOCAL_MACHINE;
  hKey = HKEY_LOCAL_MACHINE;
  v17 = 0;
  v8 = 0LL;
  phkResult = 0LL;
  *(_QWORD *)&v28 = &hKey;
  *((_QWORD *)&v28 + 1) = &v20;
  *(_QWORD *)&v29 = &lpValueName;
  *((_QWORD *)&v29 + 1) = &lpData;
  *(_QWORD *)&v30 = &cbData;
  *((_QWORD *)&v30 + 1) = &v17;
  v23 = v28;
  v24 = v29;
  v25 = v30;
  v26 = 1;
  *(_QWORD *)&v9 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  *((_QWORD *)&v9 + 1) = 7LL;
  *((_QWORD *)&v29 + 1) = 7LL;
  LOWORD(v28) = 0;
  if ( v6 )
  {
    if ( *v6 == 37 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v6[v10] );
      std::wstring::assign((char *)&v28, v6, v10);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v28, 0LL);
      v8 = phkResult;
      v9 = v29;
      v7 = hKey;
      v6 = v20;
    }
    if ( v6 && *v6 )
    {
      if ( (_QWORD)v9 )
      {
        v6 = (const unsigned __int16 *)&v28;
        if ( *((_QWORD *)&v9 + 1) >= 8uLL )
          v6 = (const unsigned __int16 *)v28;
      }
      if ( v8 )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
        v7 = hKey;
      }
      phkResult = 0LL;
      v12 = RegCreateKeyExW(v7, (LPCWSTR)v6, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
      v13 = v12;
      if ( v12 > 0 )
      {
        v13 = (unsigned __int16)v12 | 0x80070000;
        v17 = v13;
      }
      else
      {
        v17 = v12;
      }
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x370,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((__int64)&v28);
        v26 = 0;
        lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()();
        if ( phkResult )
          RegCloseKey(phkResult);
        return v13;
      }
      v7 = phkResult;
      goto LABEL_25;
    }
  }
  if ( v7 )
  {
LABEL_25:
    v15 = RegSetValueExW(v7, lpValueName, 0, 3u, lpData, cbData);
    v16 = v15;
    if ( v15 > 0 )
    {
      v16 = (unsigned __int16)v15 | 0x80070000;
      v17 = v16;
    }
    else
    {
      v17 = v15;
    }
    if ( (v16 & 0x80000000) == 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)&v28);
      v26 = 0;
      lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()();
      if ( phkResult )
        RegCloseKey(phkResult);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x37A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v16);
      std::wstring::_Tidy_deallocate((__int64)&v28);
      v26 = 0;
      lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()();
      if ( phkResult )
        RegCloseKey(phkResult);
      return v16;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x376,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
    (const char *)0x80070057LL);
  std::wstring::_Tidy_deallocate((__int64)&v28);
  v26 = 0;
  lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()();
  if ( phkResult )
    RegCloseKey(phkResult);
  return 2147942487LL;
}
