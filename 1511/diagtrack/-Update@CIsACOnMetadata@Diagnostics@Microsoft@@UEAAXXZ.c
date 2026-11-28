/*
 * XREFs of ?Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18002E6F0
 * Callers:
 *     ?Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002E660 (-Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800825CC (--$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCIsACOnMetadata@.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CIsACOnMetadata::Update(Microsoft::Diagnostics::CIsACOnMetadata *this)
{
  BOOL v2; // eax
  BYTE *v3; // r9
  const struct _TlgProvider_t *v4; // rcx
  __int64 v5; // r9
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  v3 = (BYTE *)this + 16;
  if ( v2 )
    *v3 = SystemPowerStatus.ACLineStatus;
  else
    *v3 = 127;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v10 = 0;
      v8 = v5;
      v9 = 1;
      TlgWrite(v4, &unk_18012C548, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
