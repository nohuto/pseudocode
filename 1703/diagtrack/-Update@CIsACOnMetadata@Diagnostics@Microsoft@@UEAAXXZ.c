/*
 * XREFs of ?Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180076550
 * Callers:
 *     ??$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800764C4 (--$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCIsACOnMetada.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CIsACOnMetadata::Update(Microsoft::Diagnostics::CIsACOnMetadata *this)
{
  BOOL v2; // eax
  BYTE *v3; // r9
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  const GUID *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  v3 = (BYTE *)this + 16;
  if ( v2 )
    *v3 = SystemPowerStatus.ACLineStatus;
  else
    *v3 = 127;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v11 = 0;
      v9 = v6;
      v10 = 1;
      TlgWrite(v4, &unk_1801CD8BF, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
