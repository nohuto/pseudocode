/*
 * XREFs of ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E8CC
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E544 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18000E690 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput(LPCWSTR pwsz)
{
  LPCWSTR v1; // rbx
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  DWORD FileSystemFlags; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-20h] BYREF

  FileSystemFlags = 0;
  v1 = pwsz;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(pwsz, &FileSystemFlags) >= 0
    && (FileSystemFlags & 8) != 0 )
  {
    if ( (unsigned int)Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(v1) == 3 )
      return 1;
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
    {
      if ( *((_QWORD *)v1 + 3) >= 8uLL )
        v1 = *(LPCWSTR *)v1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6A8B, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
  {
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(LPCWSTR *)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6AE0, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
