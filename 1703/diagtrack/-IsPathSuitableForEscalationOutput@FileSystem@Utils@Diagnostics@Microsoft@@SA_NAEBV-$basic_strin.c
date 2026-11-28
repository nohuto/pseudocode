/*
 * XREFs of ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007E9D4
 * Callers:
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18007DBA8 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007E648 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18007E794 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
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
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10100000uLL) )
    {
      if ( *((_QWORD *)v1 + 3) >= 8uLL )
        v1 = *(LPCWSTR *)v1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0288, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10100000uLL) )
  {
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(LPCWSTR *)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D02DD, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
