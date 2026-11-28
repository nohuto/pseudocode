/*
 * XREFs of ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800160D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801B2C04 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // ebx
  int v11; // [rsp+38h] [rbp-51h] BYREF
  __int64 v12; // [rsp+40h] [rbp-49h]
  unsigned __int64 *v13; // [rsp+48h] [rbp-41h]
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v15[24]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v17[16]; // [rsp+A8h] [rbp+1Fh] BYREF
  int *v18; // [rsp+B8h] [rbp+2Fh]
  int v19; // [rsp+C0h] [rbp+37h]
  int v20; // [rsp+C4h] [rbp+3Bh]

  v12 = -2LL;
  v13 = a2;
  std::wstring::wstring(pwsz, a1 + 72, a3, a4);
  Microsoft::Diagnostics::Utils::String::Trim(pwsz);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000000000uLL) )
  {
    v6 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v6 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v6);
    v11 = *(_DWORD *)(a1 + 104);
    v18 = &v11;
    v19 = 4;
    v20 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EC687, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v9 = Microsoft::Diagnostics::Utils::String::GUIDFromString(pwsz, v15, 0LL);
  if ( v9 >= 0 )
    v9 = CreativeFramework::Triggers::TriggerProcessRule(v15);
  std::wstring::~wstring((unsigned __int64 *)pwsz);
  std::wstring::~wstring(a2);
  return (unsigned int)v9;
}
