/*
 * XREFs of ?Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E2150
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::Update(__int64 a1, __int64 *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  void *v5[4]; // [rsp+40h] [rbp-11h] BYREF
  int v6; // [rsp+60h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v8; // [rsp+88h] [rbp+37h]
  __int64 v9; // [rsp+90h] [rbp+3Fh]

  v5[3] = (void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  v6 = 0;
  if ( Microsoft::Diagnostics::ITrigger::GetRoutedProperty(*a2, 4, (__int64)v5) )
  {
    if ( (unsigned int)std::wstring::compare((__int64)v5, (__int64)L"1") )
    {
      if ( !(unsigned int)std::wstring::compare((__int64)v5, (__int64)L"2") )
        *(_BYTE *)(a1 + 64) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v8 = a1 + 64;
    v9 = 1LL;
    TlgWrite(v3, &unk_18012C7AA, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return std::wstring::_Tidy(v5, 1, 0LL);
}
