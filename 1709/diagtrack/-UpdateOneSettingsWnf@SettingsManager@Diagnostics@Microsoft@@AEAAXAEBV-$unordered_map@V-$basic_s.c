/*
 * XREFs of ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18008F4F0
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003D528 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006AF98 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     crc32 @ 0x18014BCC8 (crc32.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // r15
  _QWORD *v4; // rbx
  char *v5; // r14
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rcx
  LPCWSTR *v8; // rdx
  const WCHAR *v9; // rdx
  __int64 v10; // r10
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  NTSTATUS v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned __int64 Buffer; // [rsp+48h] [rbp-C0h] BYREF
  char v17; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR pwsz[2]; // [rsp+158h] [rbp+50h] BYREF
  int v19; // [rsp+168h] [rbp+60h]
  unsigned __int64 v20; // [rsp+170h] [rbp+68h]
  _BYTE pData[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v22[16]; // [rsp+198h] [rbp+90h] BYREF
  char *v23; // [rsp+1A8h] [rbp+A0h]
  int v24; // [rsp+1B0h] [rbp+A8h]
  int v25; // [rsp+1B4h] [rbp+ACh]
  __int64 v26; // [rsp+1B8h] [rbp+B0h]
  int v27; // [rsp+1C0h] [rbp+B8h]
  int v28; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v2 = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  v4 = (_QWORD *)*v3;
  v5 = &v17;
  while ( v4 != v3 && v2 < 0x10 )
  {
    std::wstring::wstring((__int64)pwsz);
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)pwsz);
    v6 = (const wchar_t *)v4[6];
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v6 = *(const wchar_t **)v6;
    if ( _o__wcsicmp(v6, L"telemetry") )
      goto LABEL_10;
    v7 = (const wchar_t *)(v4[6] + 32LL);
    if ( *(_QWORD *)(v4[6] + 56LL) >= 8uLL )
      v7 = *(const wchar_t **)v7;
    if ( !_o__wcsicmp(v7, L"ASM-WindowsDefault") )
    {
LABEL_10:
      v8 = pwsz;
      if ( v20 >= 8 )
        v8 = (LPCWSTR *)pwsz[0];
      *(_QWORD *)v5 = (unsigned int)crc32(0LL, v8, (unsigned int)(2 * v19));
      *((_QWORD *)v5 + 1) = *(_QWORD *)(v4[6] + 152LL);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v9 = (const WCHAR *)pwsz;
        if ( v20 >= 8 )
          v9 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v9);
        v23 = v5;
        v24 = 8;
        v25 = 0;
        v26 = v10;
        v27 = 8;
        v28 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0B76, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      ++v2;
      v5 += 16;
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    v4 = (_QWORD *)*v4;
  }
  Buffer = v2;
  v13 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xBE7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v13);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0ACF, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}
