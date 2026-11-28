/*
 * XREFs of ?UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800A748C
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001C870 (-ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     crc32 @ 0x180043810 (crc32.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800975A8 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r14
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  char *v5; // r15
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  char *v9; // rdx
  const WCHAR *v11; // rdx
  __int64 v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  NTSTATUS v15; // eax
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v18; // [rsp+58h] [rbp-B0h]
  unsigned __int64 Buffer; // [rsp+68h] [rbp-A0h] BYREF
  char v20; // [rsp+70h] [rbp-98h] BYREF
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
  v4 = v3;
  v5 = &v20;
  while ( 1 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == v4 || v2 >= 0x10 )
      break;
    std::wstring::wstring((__int64)pwsz, v3 + 2);
    Microsoft::Diagnostics::Utils::ToUppercase((char *)pwsz);
    v6 = (_QWORD *)v3[6];
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( (unsigned int)_o__wcsicmp(v6) )
      goto LABEL_10;
    v8 = (_QWORD *)(v3[6] + 32LL);
    if ( *(_QWORD *)(v3[6] + 56LL) >= 8uLL )
      v8 = (_QWORD *)*v8;
    if ( !(unsigned int)_o__wcsicmp(v8) )
    {
LABEL_10:
      v9 = (char *)pwsz;
      if ( v18 >= 8 )
        v9 = (char *)pwsz[0];
      *(_QWORD *)v5 = (unsigned int)crc32(v7, v9, 2 * (int)v17);
      *((_QWORD *)v5 + 1) = *(_QWORD *)(v3[6] + 152LL);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100000) != 0
        && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v11 = (const WCHAR *)pwsz;
        if ( v18 >= 8 )
          v11 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
        v23 = v5;
        v24 = 8;
        v25 = 0;
        v26 = v12;
        v27 = 8;
        v28 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C389, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      ++v2;
      v5 += 16;
    }
    std::wstring::_Tidy(pwsz, 1, 0LL);
  }
  Buffer = v2;
  v15 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x9FC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v15);
}
