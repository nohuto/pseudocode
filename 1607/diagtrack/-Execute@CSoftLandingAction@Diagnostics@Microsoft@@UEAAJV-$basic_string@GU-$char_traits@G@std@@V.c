/*
 * XREFs of ?Execute@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013CFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800A11AC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CSoftLandingAction::Execute(__int64 a1, _QWORD *a2)
{
  const WCHAR *v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // ebx
  int v8; // eax
  int v10; // [rsp+38h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h]
  _QWORD *v12; // [rsp+48h] [rbp-41h]
  CLSID Buffer; // [rsp+50h] [rbp-39h] BYREF
  int v14; // [rsp+60h] [rbp-29h]
  CLSID v15; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v16[32]; // [rsp+78h] [rbp-11h] BYREF
  _BYTE v17[16]; // [rsp+98h] [rbp+Fh] BYREF
  int *v18; // [rsp+A8h] [rbp+1Fh]
  int v19; // [rsp+B0h] [rbp+27h]
  int v20; // [rsp+B4h] [rbp+2Bh]

  v11 = -2LL;
  v12 = a2;
  if ( (unsigned int)hProvider > 5
    && (qword_1801CD860 & 0x1000000000000LL) != 0
    && (qword_1801CD868 & 0x1000000000000LL) == qword_1801CD868 )
  {
    v4 = (const WCHAR *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v4);
    v10 = *(_DWORD *)(a1 + 104);
    v18 = &v10;
    v19 = 4;
    v20 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017313B, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v16);
  }
  Microsoft::Diagnostics::Utils::TrimString((_QWORD *)(a1 + 72));
  v7 = Microsoft::Diagnostics::Utils::GUIDFromString((_QWORD *)(a1 + 72), &v15);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 104);
    Buffer = v15;
    v14 = v8;
    v7 = RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, &Buffer, 0x14u, 0LL) | 0x10000000;
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return (unsigned int)v7;
}
