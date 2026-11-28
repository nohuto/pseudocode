/*
 * XREFs of ?Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180107570
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x1800FE894 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Update(__int64 this)
{
  const WCHAR *v2; // rbx
  void **v3; // rcx
  const WCHAR *v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-31h]
  void *v11[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v12; // [rsp+58h] [rbp-19h]
  unsigned __int64 v13; // [rsp+60h] [rbp-11h]
  int v14; // [rsp+68h] [rbp-9h]
  const void *Src[6]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v10 = -2LL;
  v12 = 0LL;
  v13 = 7LL;
  LOWORD(v11[0]) = 0;
  v14 = 0;
  std::wstring::wstring(Src, L"_isacon");
  if ( !Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
          (__int64)*(&xmmword_18024C518 + 1),
          (__int64)Src,
          (__int64)v11) )
  {
    this = 2147943568LL;
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      74LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
  }
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v2 = (const WCHAR *)(this + 24);
  v3 = v11;
  if ( v13 >= 8 )
    v3 = (void **)v11[0];
  if ( *(_QWORD *)(this + 48) < 8uLL )
    v4 = (const WCHAR *)(this + 24);
  else
    v4 = *(const WCHAR **)v2;
  v5 = *(_QWORD *)(this + 40);
  if ( v5 != v12 )
    goto LABEL_18;
  if ( v5 )
  {
    while ( *v4 == *(_WORD *)v3 )
    {
      ++v4;
      v3 = (void **)((char *)v3 + 2);
      if ( !--v5 )
        goto LABEL_16;
    }
    v6 = *v4 < *(_WORD *)v3 ? -1 : 1;
  }
  else
  {
LABEL_16:
    v6 = 0;
  }
  if ( v6 )
  {
LABEL_18:
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_FILETIME *)(this + 16) = SystemTimeAsFileTime;
    std::wstring::operator=((void **)(this + 24), v11);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    Src[4] = (const void *)(this + 16);
    Src[5] = (const void *)8;
    if ( *(_QWORD *)(this + 48) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CDA52, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
  std::wstring::_Tidy_deallocate_only((__int64)v11);
}
