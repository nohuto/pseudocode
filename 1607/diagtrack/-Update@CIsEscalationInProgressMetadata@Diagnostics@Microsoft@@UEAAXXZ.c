/*
 * XREFs of ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003F180
 * Callers:
 *     ??$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003F0F8 (--$make_shared@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  *((_BYTE *)this + 16) = *(_DWORD *)(*((_QWORD *)&xmmword_1801CEFE0 + 1) + 136LL) != 0;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v7 = 0;
    v5 = (char *)this + 16;
    v6 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016DD37,
      (LPCGUID)0x100000,
      a4,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
