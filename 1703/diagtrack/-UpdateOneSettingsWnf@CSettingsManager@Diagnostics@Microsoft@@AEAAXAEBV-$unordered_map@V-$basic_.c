/*
 * XREFs of ?UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800F1A98
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BC9C (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     crc32 @ 0x180066050 (crc32.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800E636C (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  const void **v3; // rbx
  const void **v4; // rdi
  char *v5; // r15
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  char *v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  NTSTATUS v14; // eax
  const GUID *v15; // r8
  const GUID *v16; // r9
  unsigned __int64 Buffer; // [rsp+48h] [rbp-C0h] BYREF
  char v18; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR pwsz[2]; // [rsp+158h] [rbp+50h] BYREF
  int v20; // [rsp+168h] [rbp+60h]
  unsigned __int64 v21; // [rsp+170h] [rbp+68h]
  _BYTE pData[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v23[16]; // [rsp+198h] [rbp+90h] BYREF
  char *v24; // [rsp+1A8h] [rbp+A0h]
  int v25; // [rsp+1B0h] [rbp+A8h]
  int v26; // [rsp+1B4h] [rbp+ACh]
  __int64 v27; // [rsp+1B8h] [rbp+B0h]
  int v28; // [rsp+1C0h] [rbp+B8h]
  int v29; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = 0LL;
  v3 = *(const void ***)(a2 + 8);
  v4 = v3;
  v5 = &v18;
  while ( 1 )
  {
    v3 = (const void **)*v3;
    if ( v3 == v4 || v2 >= 0x10 )
      break;
    std::wstring::wstring((const void **)pwsz, v3 + 2);
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)pwsz);
    v6 = v3[6];
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( (unsigned int)_o__wcsicmp(v6, L"telemetry") )
      goto LABEL_10;
    v8 = (char *)v3[6] + 32;
    if ( *((_QWORD *)v3[6] + 7) >= 8uLL )
      v8 = (_QWORD *)*v8;
    if ( !(unsigned int)_o__wcsicmp(v8, L"ASM-WindowsDefault") )
    {
LABEL_10:
      v9 = (char *)pwsz;
      if ( v21 >= 8 )
        v9 = (char *)pwsz[0];
      *(_QWORD *)v5 = (unsigned int)crc32(v7, v9, 2 * v20);
      *((_QWORD *)v5 + 1) = *((_QWORD *)v3[6] + 19);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v10 = (const WCHAR *)pwsz;
        if ( v21 >= 8 )
          v10 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v10);
        v24 = v5;
        v25 = 8;
        v26 = 0;
        v27 = v11;
        v28 = 8;
        v29 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB6ED, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      ++v2;
      v5 += 16;
    }
    std::wstring::_Tidy_deallocate_only((__int64)pwsz);
  }
  Buffer = v2;
  v14 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xABC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v14);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB6B0, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}
