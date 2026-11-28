/*
 * XREFs of ?Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800401B0
 * Callers:
 *     ??$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180040124 (--$make_shared@VCIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCIsACOnMetada.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CIsACOnMetadata::Update(Microsoft::Diagnostics::CIsACOnMetadata *this)
{
  BOOL v2; // eax
  const GUID *v3; // r9
  BYTE *v4; // rdx
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  char *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  v4 = (BYTE *)this + 16;
  if ( v2 )
    *v4 = SystemPowerStatus.ACLineStatus;
  else
    *v4 = 127;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v9 = 0;
    v7 = (char *)this + 16;
    v8 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016DCDE,
      (LPCGUID)0x100000,
      v3,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
