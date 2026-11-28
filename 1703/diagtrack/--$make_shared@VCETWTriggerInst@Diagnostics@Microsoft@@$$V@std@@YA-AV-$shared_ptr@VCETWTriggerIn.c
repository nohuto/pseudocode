/*
 * XREFs of ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180028EC0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040700 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180046240 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?_Assign_rv_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180046CCC (-_Assign_rv_contents@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTriggerInst,>(_QWORD *a1)
{
  char *v2; // rsi
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  void *v6[3]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-60h]
  void *v8[3]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v9; // [rsp+68h] [rbp-40h]

  v2 = (char *)operator new(0x260uLL);
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::`vftable';
  v3 = v2 + 16;
  if ( v2 != (char *)-16LL )
  {
    Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)(v2 + 16));
    *v3 = &Microsoft::Diagnostics::CETWTriggerInst::`vftable';
    v4 = v2 + 472;
    v6[2] = 0LL;
    v7 = 7LL;
    LOWORD(v6[0]) = 0;
    std::wstring::assign(v6, &unk_18024C210, 0LL, -1LL);
    v8[2] = 0LL;
    v9 = 7LL;
    LOWORD(v8[0]) = 0;
    std::wstring::assign(v8, &unk_18024C210, 0LL, -1LL);
    *((_QWORD *)v2 + 59) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    *((_QWORD *)v2 + 62) = 0LL;
    *((_QWORD *)v2 + 63) = 7LL;
    *((_WORD *)v2 + 240) = 0;
    std::wstring::_Assign_rv_contents(v2 + 480, v8);
    if ( v9 >= 8 )
      std::_Deallocate(v8[0], v9 + 1, 2uLL);
    *v4 = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
    *((GUID *)v2 + 32) = GUID_NULL;
    *((_QWORD *)v2 + 66) = 0LL;
    *((_QWORD *)v2 + 67) = 0LL;
    *((_WORD *)v2 + 272) = 255;
    *((_QWORD *)v2 + 71) = 0LL;
    *((_QWORD *)v2 + 72) = 7LL;
    *((_WORD *)v2 + 276) = 0;
    std::wstring::_Assign_rv_contents(v2 + 552, v6);
    *((_DWORD *)v2 + 146) = 0;
    if ( v7 >= 8 )
      std::_Deallocate(v6[0], v7 + 1, 2uLL);
    *v4 = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
    v2[592] &= 0xFCu;
    *((_QWORD *)v2 + 75) = 0LL;
  }
  a1[1] = v2;
  *a1 = v3;
  return a1;
}
