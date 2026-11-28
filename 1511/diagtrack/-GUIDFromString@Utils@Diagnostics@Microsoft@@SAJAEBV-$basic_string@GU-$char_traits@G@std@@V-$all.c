/*
 * XREFs of ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18002F12C
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18002F53C (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D40D8 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 *     ?Execute@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800FDBC0 (-Execute@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Parse@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800FDCE0 (-Parse@CSoftLandingAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180034164 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180034164.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::GUIDFromString(LPCOLESTR *a1, CLSID *a2)
{
  LPCOLESTR *v3; // rbx
  LPCOLESTR *v4; // rax
  __int64 v5; // rax
  void *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  HRESULT v9; // eax
  __int64 v10; // rdx
  unsigned __int32 v11; // ebx
  LPCOLESTR lpsz[2]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v14; // [rsp+40h] [rbp-11h]
  unsigned __int64 v15; // [rsp+48h] [rbp-9h]
  _BYTE v16[32]; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = a1;
  v15 = 7LL;
  v14 = 0LL;
  LOWORD(lpsz[0]) = 0;
  if ( !a1[2] )
    goto LABEL_10;
  v4 = (unsigned __int64)a1[3] < 8 ? a1 : (LPCOLESTR *)*a1;
  if ( *(_WORD *)v4 != 123
    && (v5 = std::operator+<unsigned short>(v17, L"{", a1),
        v6 = (void *)std::operator+<unsigned short>(v16, v5, L"}"),
        std::wstring::operator=(lpsz, v6),
        LOBYTE(v7) = 1,
        std::wstring::_Tidy(v16, v7, 0LL),
        LOBYTE(v8) = 1,
        std::wstring::_Tidy(v17, v8, 0LL),
        v14) )
  {
    v3 = lpsz;
    if ( v15 >= 8 )
      v3 = (LPCOLESTR *)lpsz[0];
  }
  else
  {
LABEL_10:
    if ( (unsigned __int64)v3[3] >= 8 )
      v3 = (LPCOLESTR *)*v3;
  }
  v9 = CLSIDFromString((LPCOLESTR)v3, a2);
  v11 = v9;
  if ( v9 >= 0 )
    v11 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA15,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v9);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(lpsz, v10, 0LL);
  return v11;
}
