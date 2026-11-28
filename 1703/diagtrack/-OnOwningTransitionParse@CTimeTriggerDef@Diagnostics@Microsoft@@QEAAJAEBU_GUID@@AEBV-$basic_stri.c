/*
 * XREFs of ?OnOwningTransitionParse@CTimeTriggerDef@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E_K@Z @ 0x18015E508
 * Callers:
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTimeTriggerDef::OnOwningTransitionParse(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5)
{
  _OWORD *v7; // rcx
  _OWORD *v8; // r8
  char v9; // r9
  unsigned __int64 v11; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rdx
  void **v15; // rbx
  _QWORD v16[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v17[6]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( InlineIsEqualGUID((const struct _GUID *)(a1 + 40), &GUID_NULL) )
  {
    *v7 = *v8;
    *(_BYTE *)(a1 + 56) = v9;
    *(_QWORD *)(a1 + 64) = a5;
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v17);
    v11 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(unsigned __int16 **)a3;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v17,
                 a3,
                 v11);
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L".", 1uLL);
    if ( *(_QWORD *)(a1 + 32) < 8uLL )
      v14 = (unsigned __int16 *)(a1 + 8);
    else
      v14 = *(unsigned __int16 **)(a1 + 8);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v13, v14, *(_QWORD *)(a1 + 24));
    v15 = (void **)std::wstring::wstring(v16, v17);
    std::wstring::operator=((void **)(a1 + 8), v15);
    std::wstring::_Tidy_deallocate_only((__int64)v15);
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
      (const char *)0x87C51031LL);
    return 2277838897LL;
  }
}
