/*
 * XREFs of ?Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5810
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180101B04 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::Update(__int64 a1, _QWORD *a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  _QWORD v6[4]; // [rsp+40h] [rbp-11h] BYREF
  int v7; // [rsp+60h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+88h] [rbp+37h]
  __int64 v10; // [rsp+90h] [rbp+3Fh]

  v6[3] = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v7 = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITrigger::GetRoutedProperty(*a2, 4LL, v6) )
  {
    if ( (unsigned int)std::wstring::compare((__int64)v6, L"1") )
    {
      if ( !(unsigned int)std::wstring::compare((__int64)v6, L"2") )
        *(_BYTE *)(a1 + 64) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v9 = a1 + 64;
    v10 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E469, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return std::wstring::_Tidy(v6, 1, 0LL);
}
