/*
 * XREFs of ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180124E58
 * Callers:
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180126F20 (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsi.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014E540 (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 *     ?Parse@CSnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180185E70 (-Parse@CSnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CStartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180186A20 (-Parse@CStartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?Parse@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180187770 (-Parse@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioPars.c)
 *     ?Parse@CStopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180187D70 (-Parse@CStopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180188600 (-Parse@CToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018B330 (-Parse@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUS.c)
 *     ?Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018FC50 (-Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x1800283B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800288F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _BYTE *v6; // rax
  __int64 result; // rax
  const WCHAR *v8; // rax
  const char *v9; // r9
  const WCHAR *v10; // rax
  BYTE *v11; // r9
  const char *v12; // r9
  unsigned int LastError; // ebx
  __int64 *v14; // rax
  DWORD pcbBinary; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 v17[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-28h]
  unsigned __int64 v19; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = -2LL;
  try
  {
    a2[2] = 0LL;
    if ( a2[3] < 0x10uLL )
      v6 = a2;
    else
      v6 = (_BYTE *)*a2;
    *v6 = 0;
    if ( *(_QWORD *)(a1 + 16) )
    {
      pcbBinary = 0;
      v8 = (const WCHAR *)std::wstring::c_str((_QWORD *)a1);
      if ( CryptStringToBinaryW(v8, *(_DWORD *)(a1 + 16), 1u, 0LL, &pcbBinary, 0LL, 0LL) )
      {
        std::string::string(v17, pcbBinary + 1);
        v10 = (const WCHAR *)std::wstring::c_str((_QWORD *)a1);
        if ( CryptStringToBinaryW(v10, *(_DWORD *)(a1 + 16), 1u, v11, &pcbBinary, 0LL, 0LL) )
        {
          if ( pcbBinary > v18 )
          {
            std::string::append(v17, pcbBinary - v18, 0);
          }
          else
          {
            v18 = pcbBinary;
            v14 = v17;
            if ( v19 >= 0x10 )
              v14 = (__int64 *)v17[0];
            *((_BYTE *)v14 + pcbBinary) = 0;
          }
          std::string::operator=((__int64)a2, (__int64)v17);
          std::string::_Tidy_deallocate_only((__int64)v17);
          result = 0LL;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x4C6,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                        v12);
          std::string::_Tidy_deallocate_only((__int64)v17);
          result = LastError;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x4BB,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                   v9);
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4CE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           a4);
  }
  return result;
}
