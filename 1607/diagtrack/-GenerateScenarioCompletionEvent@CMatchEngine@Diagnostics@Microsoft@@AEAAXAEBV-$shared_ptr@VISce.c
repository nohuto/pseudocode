/*
 * XREFs of ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C8180
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AF714 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@G.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800C4408 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 *     Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31 @ 0x1800C9E00 (Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31.c)
 */

// Hidden C++ exception states: #wind=29
void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  __int64 Metadata; // r14
  __int64 *v7; // r8
  __int64 *v8; // rax
  __int64 *v9; // rax
  _BYTE **v10; // rdx
  char *v11; // r8
  char v12; // cl
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  char v18; // r13
  __int64 v19; // rdx
  char v20; // r12
  __int64 v21; // rdx
  char v22; // r15
  __int64 v23; // rdx
  char v24; // r14
  __int64 v25; // rdx
  char v26; // si
  __int64 v27; // rdx
  char v28; // di
  __int64 v29; // rdx
  char v30; // bl
  int v31; // eax
  int v32; // edx
  int v33; // ecx
  char v34; // [rsp+128h] [rbp-80h]
  char v35; // [rsp+130h] [rbp-78h]
  char v36; // [rsp+134h] [rbp-74h]
  char v37; // [rsp+138h] [rbp-70h]
  _QWORD *v38; // [rsp+158h] [rbp-50h]
  _QWORD *v39; // [rsp+160h] [rbp-48h]
  _QWORD *v40; // [rsp+168h] [rbp-40h]
  _QWORD *v41; // [rsp+170h] [rbp-38h]
  _QWORD *v42; // [rsp+178h] [rbp-30h]
  __int64 v43; // [rsp+1A8h] [rbp+0h]
  __int64 v44; // [rsp+1B0h] [rbp+8h]
  __int64 v45; // [rsp+1B8h] [rbp+10h]
  __int64 v46; // [rsp+1C0h] [rbp+18h]
  void *v47[2]; // [rsp+1C8h] [rbp+20h] BYREF
  __int64 v48; // [rsp+1D8h] [rbp+30h]
  __int64 v49; // [rsp+1E0h] [rbp+38h]
  signed __int64 v50; // [rsp+1E8h] [rbp+40h]
  __int64 v51; // [rsp+1F0h] [rbp+48h]
  __int64 v52; // [rsp+1F8h] [rbp+50h]
  _QWORD v53[4]; // [rsp+200h] [rbp+58h] BYREF
  _QWORD v54[4]; // [rsp+220h] [rbp+78h] BYREF
  _QWORD v55[4]; // [rsp+240h] [rbp+98h] BYREF
  _QWORD v56[4]; // [rsp+260h] [rbp+B8h] BYREF
  _QWORD v57[4]; // [rsp+280h] [rbp+D8h] BYREF
  _QWORD v58[4]; // [rsp+2A0h] [rbp+F8h] BYREF
  _QWORD v59[4]; // [rsp+2C0h] [rbp+118h] BYREF
  _QWORD v60[4]; // [rsp+2E0h] [rbp+138h] BYREF
  _QWORD v61[4]; // [rsp+300h] [rbp+158h] BYREF
  _QWORD v62[4]; // [rsp+320h] [rbp+178h] BYREF
  _QWORD v63[4]; // [rsp+340h] [rbp+198h] BYREF
  _QWORD v64[4]; // [rsp+360h] [rbp+1B8h] BYREF
  _QWORD v65[4]; // [rsp+380h] [rbp+1D8h] BYREF
  _QWORD v66[4]; // [rsp+3A0h] [rbp+1F8h] BYREF
  _QWORD v67[5]; // [rsp+3C0h] [rbp+218h] BYREF
  _QWORD v68[5]; // [rsp+3E8h] [rbp+240h] BYREF
  _QWORD v69[5]; // [rsp+410h] [rbp+268h] BYREF
  _QWORD v70[5]; // [rsp+438h] [rbp+290h] BYREF
  _QWORD v71[5]; // [rsp+460h] [rbp+2B8h] BYREF
  _QWORD v72[5]; // [rsp+488h] [rbp+2E0h] BYREF
  _QWORD v73[5]; // [rsp+4B0h] [rbp+308h] BYREF
  _QWORD v74[5]; // [rsp+4D8h] [rbp+330h] BYREF
  _QWORD v75[5]; // [rsp+500h] [rbp+358h] BYREF
  _QWORD v76[5]; // [rsp+528h] [rbp+380h] BYREF
  _QWORD v77[5]; // [rsp+550h] [rbp+3A8h] BYREF
  _QWORD v78[5]; // [rsp+578h] [rbp+3D0h] BYREF
  _QWORD v79[5]; // [rsp+5A0h] [rbp+3F8h] BYREF
  _QWORD v80[5]; // [rsp+5C8h] [rbp+420h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+488h]

  v52 = -2LL;
  LODWORD(v5) = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) == 0 )
    return;
  *(_OWORD *)v47 = 0LL;
  v48 = 0LL;
  Microsoft::Diagnostics::CInFlightScenario::PopulateTriggerInfo(*a3, (__int64)v47);
  Metadata = 0x76B981DAE6076B99LL;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) != 0 )
  {
    std::wstring::wstring((char *)v66, (char *)L"_iscontinuumsessionactive");
    std::wstring::wstring((char *)v65, (char *)L"_lastresumefromstandbytime");
    std::wstring::wstring((char *)v64, (char *)L"_lastresumefromhibernatetime");
    std::wstring::wstring((char *)v63, (char *)L"_lastdevicearrivalremovaltime");
    std::wstring::wstring((char *)v62, (char *)L"_lastlogontime");
    std::wstring::wstring((char *)v61, (char *)L"_lastunlocktime");
    std::wstring::wstring((char *)v60, (char *)L"_lastapplicationinstalltime");
    std::wstring::wstring((char *)v59, (char *)L"_lastsuccessfulrefreshtime");
    std::wstring::wstring((char *)v58, (char *)L"_lastpowersourcechangetime");
    std::wstring::wstring((char *)v57, (char *)L"_iskerneldebuggerpresent");
    std::wstring::wstring((char *)v56, (char *)L"_isescalationinprogress");
    std::wstring::wstring((char *)v55, (char *)L"_isacon");
    std::wstring::wstring((char *)v54, (char *)L"_lastboottime");
    std::wstring::wstring((char *)v53, (char *)L"_timesinceosinstall");
    v5 = *a2;
    v49 = *a2;
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v80);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v79);
    Metadata = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v78);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v77);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v76);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v75);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v74);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v73);
    v38 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v72);
    v39 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v71);
    v40 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v70);
    v41 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v69);
    v42 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v68);
    v7 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)v67);
    v43 = (__int64)v7;
    v50 = ((char *)v47[1] - (char *)v47[0]) / 552;
    if ( *(_QWORD *)(Metadata + 24) >= 8uLL )
      Metadata = *(_QWORD *)Metadata;
    if ( v38[3] >= 8uLL )
      v38 = (_QWORD *)*v38;
    if ( v39[3] >= 8uLL )
      v39 = (_QWORD *)*v39;
    if ( v40[3] >= 8uLL )
      v40 = (_QWORD *)*v40;
    if ( v41[3] >= 8uLL )
      v41 = (_QWORD *)*v41;
    if ( v42[3] >= 8uLL )
      v42 = (_QWORD *)*v42;
    if ( (unsigned __int64)v7[3] >= 8 )
      v43 = *v7;
    v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    v44 = (__int64)v8;
    if ( (unsigned __int64)v8[3] >= 8 )
      v44 = *v8;
    v9 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    v45 = (__int64)v9;
    if ( (unsigned __int64)v9[3] >= 8 )
      v45 = *v9;
    v10 = *(_BYTE ***)(*a3 + 40);
    v11 = v10[8];
    v12 = *v11;
    if ( *v11 == *v10[6] )
    {
      v34 = -3;
LABEL_27:
      v13 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
      v46 = (__int64)v13;
      if ( (unsigned __int64)v13[3] >= 8 )
        v46 = *v13;
      v51 = *a3;
      LOBYTE(v14) = -4;
      v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 152LL))(v5, v14);
      LOBYTE(v15) = -4;
      v36 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 144LL))(v5, v15);
      LOBYTE(v16) = -3;
      v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 152LL))(v5, v16);
      LOBYTE(v17) = -3;
      v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 144LL))(v5, v17);
      LOBYTE(v19) = -4;
      v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, v19);
      LOBYTE(v21) = -4;
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, v21);
      LOBYTE(v23) = -5;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, v23);
      LOBYTE(v25) = -5;
      v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, v25);
      LOBYTE(v27) = -3;
      v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, v27);
      LOBYTE(v29) = -3;
      v30 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, v29);
      v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 32LL))(v49);
      Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31(
        v33,
        v32,
        v31,
        v51,
        v46,
        v30,
        v28,
        v26,
        v24,
        v22,
        v20,
        v18,
        v37,
        v36,
        v35,
        v34,
        v45,
        v44,
        v43,
        (__int64)v42,
        (__int64)v41,
        (__int64)v40,
        (__int64)v39,
        (__int64)v38);
      LODWORD(v5) = 0xFFFFFFF;
      Metadata = 0x76B981DAE6076B99LL;
      goto LABEL_31;
    }
    if ( v12 == *v10[2] )
    {
      v34 = -5;
      goto LABEL_27;
    }
    if ( v12 == *v10[4] )
    {
      v34 = -4;
      goto LABEL_27;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      136LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
      (const char *)0x139F);
  }
LABEL_31:
  if ( (v5 & 0x8000000) != 0 )
  {
    LODWORD(v5) = v5 & 0xF7FFFFFF;
    std::wstring::_Tidy(v67, 1, 0LL);
  }
  if ( (v5 & 0x4000000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFBFFFFFF;
    std::wstring::_Tidy(v68, 1, 0LL);
  }
  if ( (v5 & 0x2000000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFDFFFFFF;
    std::wstring::_Tidy(v69, 1, 0LL);
  }
  if ( (v5 & 0x1000000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFEFFFFFF;
    std::wstring::_Tidy(v70, 1, 0LL);
  }
  if ( (v5 & 0x800000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFF7FFFFF;
    std::wstring::_Tidy(v71, 1, 0LL);
  }
  if ( (v5 & 0x400000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFFBFFFFF;
    std::wstring::_Tidy(v72, 1, 0LL);
  }
  if ( (v5 & 0x200000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFFDFFFFF;
    std::wstring::_Tidy(v73, 1, 0LL);
  }
  if ( (v5 & 0x100000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFFEFFFFF;
    std::wstring::_Tidy(v74, 1, 0LL);
  }
  if ( (v5 & 0x80000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFFF7FFFF;
    std::wstring::_Tidy(v75, 1, 0LL);
  }
  if ( (v5 & 0x40000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFFFBFFFF;
    std::wstring::_Tidy(v76, 1, 0LL);
  }
  if ( (v5 & 0x20000) != 0 )
  {
    LODWORD(v5) = v5 & 0xFFFDFFFF;
    std::wstring::_Tidy(v77, 1, 0LL);
  }
  if ( (v5 & 0x10000) != 0 )
    std::wstring::_Tidy(v78, 1, 0LL);
  if ( (v5 & 0x8000) != 0 )
  {
    LOWORD(v5) = v5 & 0x7FFF;
    std::wstring::_Tidy(v79, 1, 0LL);
  }
  if ( (v5 & 0x4000) != 0 )
  {
    LOWORD(v5) = v5 & 0xBFFF;
    std::wstring::_Tidy(v80, 1, 0LL);
  }
  if ( (v5 & 0x2000) != 0 )
  {
    LOWORD(v5) = v5 & 0xDFFF;
    std::wstring::_Tidy(v53, 1, 0LL);
  }
  if ( (v5 & 0x1000) != 0 )
  {
    LOWORD(v5) = v5 & 0xEFFF;
    std::wstring::_Tidy(v54, 1, 0LL);
  }
  if ( (v5 & 0x800) != 0 )
  {
    LOWORD(v5) = v5 & 0xF7FF;
    std::wstring::_Tidy(v55, 1, 0LL);
  }
  if ( (v5 & 0x400) != 0 )
  {
    LOWORD(v5) = v5 & 0xFBFF;
    std::wstring::_Tidy(v56, 1, 0LL);
  }
  if ( (v5 & 0x200) != 0 )
  {
    LOWORD(v5) = v5 & 0xFDFF;
    std::wstring::_Tidy(v57, 1, 0LL);
  }
  if ( (v5 & 0x100) != 0 )
    std::wstring::_Tidy(v58, 1, 0LL);
  if ( (v5 & 0x80u) != 0LL )
  {
    LOBYTE(v5) = v5 & 0x7F;
    std::wstring::_Tidy(v59, 1, 0LL);
  }
  if ( (v5 & 0x40) != 0 )
  {
    LOBYTE(v5) = v5 & 0xBF;
    std::wstring::_Tidy(v60, 1, 0LL);
  }
  if ( (v5 & 0x20) != 0 )
  {
    LOBYTE(v5) = v5 & 0xDF;
    std::wstring::_Tidy(v61, 1, 0LL);
  }
  if ( (v5 & 0x10) != 0 )
  {
    LOBYTE(v5) = v5 & 0xEF;
    std::wstring::_Tidy(v62, 1, 0LL);
  }
  if ( (v5 & 8) != 0 )
  {
    LOBYTE(v5) = v5 & 0xF7;
    std::wstring::_Tidy(v63, 1, 0LL);
  }
  if ( (v5 & 4) != 0 )
  {
    LOBYTE(v5) = v5 & 0xFB;
    std::wstring::_Tidy(v64, 1, 0LL);
  }
  if ( (v5 & 2) != 0 )
  {
    LOBYTE(v5) = v5 & 0xFD;
    std::wstring::_Tidy(v65, 1, 0LL);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy(v66, 1, 0LL);
  if ( v47[0] )
    std::_Deallocate(
      (char *)v47[0],
      ((unsigned __int64)((unsigned __int128)((v48 - (unsigned __int64)v47[0]) * (__int128)Metadata) >> 64) >> 63)
    + ((__int64)((unsigned __int128)((v48 - (unsigned __int64)v47[0]) * (__int128)Metadata) >> 64) >> 8),
      0x228uLL);
}
