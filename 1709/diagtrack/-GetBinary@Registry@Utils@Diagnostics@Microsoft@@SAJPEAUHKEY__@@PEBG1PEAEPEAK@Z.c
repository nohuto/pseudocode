/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800350A0
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180035478 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18004D1F0 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B790C (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180140BC8 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _lambda_a26590d461290f2166349b1894bdcac9_::operator() @ 0x180034D28 (_lambda_a26590d461290f2166349b1894bdcac9_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // r8
  LSTATUS ValueW; // eax
  signed int v7; // edi
  const char *v8; // r9
  signed int v10; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-B4h]
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-B0h] BYREF
  LPDWORD pcbData; // [rsp+50h] [rbp-A8h] BYREF
  PVOID pvData; // [rsp+58h] [rbp-A0h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-90h] BYREF
  __int128 v17; // [rsp+70h] [rbp-88h]
  __int128 v18; // [rsp+80h] [rbp-78h]
  __int128 v19; // [rsp+90h] [rbp-68h]
  char v20; // [rsp+A0h] [rbp-58h]
  __int64 v21; // [rsp+A8h] [rbp-50h]
  __int128 v22; // [rsp+B0h] [rbp-48h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-38h]
  __int128 v24; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v21 = -2LL;
  lpSubKey = a2;
  lpValue = a3;
  pvData = a4;
  pcbData = a5;
  hkey = HKEY_LOCAL_MACHINE;
  v10 = 0;
  *(_QWORD *)&v22 = &hkey;
  *((_QWORD *)&v22 + 1) = &lpSubKey;
  *(_QWORD *)&v23 = &lpValue;
  *((_QWORD *)&v23 + 1) = &pvData;
  *(_QWORD *)&v24 = &pcbData;
  *((_QWORD *)&v24 + 1) = &v10;
  v17 = v22;
  v18 = v23;
  v19 = v24;
  v20 = 1;
  try
  {
    *(_QWORD *)&v23 = 0LL;
    *((_QWORD *)&v23 + 1) = 7LL;
    LOWORD(v22) = 0;
    if ( a2 && *a2 == 37 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a2[v5] );
      std::wstring::assign((char *)&v22, a2, v5);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v22, 0LL);
      if ( (_QWORD)v23 )
      {
        a2 = (const WCHAR *)&v22;
        if ( *((_QWORD *)&v23 + 1) >= 8uLL )
          a2 = (const WCHAR *)v22;
      }
      else
      {
        a2 = lpSubKey;
      }
    }
    ValueW = RegGetValueW(hkey, a2, lpValue, 8u, 0LL, pvData, pcbData);
    v7 = ValueW;
    if ( ValueW > 0 )
    {
      v7 = (unsigned __int16)ValueW | 0x80070000;
      v10 = v7;
    }
    else
    {
      v10 = ValueW;
    }
    std::wstring::_Tidy_deallocate((__int64)&v22);
  }
  catch ( ... )
  {
    v11 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x3CF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v8);
    if ( v20 )
    {
      v20 = 0;
      lambda_a26590d461290f2166349b1894bdcac9_::operator()();
    }
    return v11;
  }
  v20 = 0;
  lambda_a26590d461290f2166349b1894bdcac9_::operator()();
  if ( v7 >= 0 )
    return 0LL;
  else
    return (unsigned int)v7;
}
