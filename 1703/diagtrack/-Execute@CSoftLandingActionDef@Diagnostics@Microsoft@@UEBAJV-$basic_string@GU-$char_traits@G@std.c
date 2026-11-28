/*
 * XREFs of ?Execute@CSoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087800
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::CSoftLandingActionDef::Execute(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // ebx
  int v8; // eax
  int v10; // [rsp+38h] [rbp-81h] BYREF
  __int64 v11; // [rsp+40h] [rbp-79h]
  __int64 v12; // [rsp+48h] [rbp-71h]
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-69h] BYREF
  CLSID Buffer; // [rsp+70h] [rbp-49h] BYREF
  int v15; // [rsp+80h] [rbp-39h]
  CLSID v16; // [rsp+88h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v18[16]; // [rsp+B8h] [rbp-1h] BYREF
  int *v19; // [rsp+C8h] [rbp+Fh]
  int v20; // [rsp+D0h] [rbp+17h]
  int v21; // [rsp+D4h] [rbp+1Bh]

  v11 = -2LL;
  v12 = a2;
  std::wstring::wstring((const void **)pwsz, (const void **)(a1 + 72));
  Microsoft::Diagnostics::Utils::String::Trim((char *)pwsz);
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000000000uLL) )
  {
    v4 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v4 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v4);
    v10 = *(_DWORD *)(a1 + 104);
    v19 = &v10;
    v20 = 4;
    v21 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3E88, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)pwsz, &v16);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 104);
    Buffer = v16;
    v15 = v8;
    v7 = RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, &Buffer, 0x14u, 0LL) | 0x10000000;
  }
  std::wstring::_Tidy_deallocate_only((__int64)pwsz);
  std::wstring::_Tidy_deallocate_only(a2);
  return (unsigned int)v7;
}
