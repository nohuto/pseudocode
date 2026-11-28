/*
 * XREFs of ?IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE0F0
 * Callers:
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1800DAD78 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DDD1C (-GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800DDE84 (-GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::IsPathSuitableForEscalationOutput(
        LPCWSTR pwsz,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPCWSTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  const void *v10; // rdx
  DWORD FileSystemFlags; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-20h] BYREF

  FileSystemFlags = 0;
  v4 = pwsz;
  if ( (int)Microsoft::Diagnostics::Utils::GetFileSystemFlags(pwsz, &FileSystemFlags, a3, a4) < 0
    || (FileSystemFlags & 8) == 0 )
  {
    if ( (unsigned int)hProvider <= 2
      || (qword_1801CD860 & 0x10100000) == 0
      || (qword_1801CD868 & 0x10100000) != qword_1801CD868 )
    {
      return 0;
    }
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(LPCWSTR *)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v4);
    v10 = &unk_18016FDA9;
    goto LABEL_17;
  }
  if ( (unsigned int)Microsoft::Diagnostics::Utils::GetDriveTypeForPath(v4, v5, v6, v7) == 3 )
    return 1;
  if ( (unsigned int)hProvider > 2
    && (qword_1801CD860 & 0x10100000) != 0
    && (qword_1801CD868 & 0x10100000) == qword_1801CD868 )
  {
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(LPCWSTR *)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v4);
    v10 = &unk_18016FE01;
LABEL_17:
    TlgWrite((TraceLoggingHProvider)&hProvider, v10, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
