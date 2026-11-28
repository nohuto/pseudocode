/*
 * XREFs of ?Execute@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800FDBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18002F12C (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

NTSTATUS __fastcall Microsoft::Diagnostics::CSoftLandingAction::Execute(
        Microsoft::Diagnostics::CSoftLandingAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  const WCHAR *v3; // rdx
  int v4; // edx
  NTSTATUS result; // eax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-29h] BYREF
  CLSID Buffer; // [rsp+38h] [rbp-21h] BYREF
  int v9; // [rsp+48h] [rbp-11h]
  CLSID v10; // [rsp+50h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v12[16]; // [rsp+80h] [rbp+27h] BYREF
  int *v13; // [rsp+90h] [rbp+37h]
  int v14; // [rsp+98h] [rbp+3Fh]
  int v15; // [rsp+9Ch] [rbp+43h]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000000000uLL) )
  {
    v3 = (const WCHAR *)((char *)this + 120);
    if ( *((_QWORD *)this + 18) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v3);
    v4 = *((_DWORD *)this + 38);
    v15 = 0;
    v7 = v4;
    v14 = 4;
    v13 = &v7;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012CAA0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 15);
  result = Microsoft::Diagnostics::Utils::GUIDFromString((LPCOLESTR *)this + 15, &v10);
  if ( result >= 0 )
  {
    v6 = *((_DWORD *)this + 38);
    Buffer = v10;
    v9 = v6;
    return RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, &Buffer, 0x14u, 0LL) | 0x10000000;
  }
  return result;
}
