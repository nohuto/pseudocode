/*
 * XREFs of ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FE6EC (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@G.c)
 *     ?PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180114ECC (-PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@.c)
 *     ?PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x180114FE4 (-PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$all.c)
 *     ?PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180115360 (-PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 *     Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31 @ 0x18011A548 (Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31.c)
 *     ?GetCurrentScenarioEscalationsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D064 (-GetCurrentScenarioEscalationsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISc.c)
 *     ?GetCurrentScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D108 (-GetCurrentScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenar.c)
 */

// Hidden C++ exception states: #wind=57
void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::CMatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::CScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::CScenarioInst *v3; // r13
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rdi
  int v5; // ebx
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // r15
  _QWORD *v10; // r12
  __int64 *v11; // r8
  __int64 *v12; // rax
  __int64 *v13; // rax
  _BYTE *v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  Microsoft::Diagnostics::CScenarioCounterStorage *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // r13
  __int64 v22; // rdx
  char v23; // r12
  __int64 v24; // r8
  char CurrentScenarioReportsByType; // r15
  __int64 v26; // rdx
  char v27; // r14
  __int64 v28; // r8
  __int64 v29; // rdx
  char v30; // di
  __int64 v31; // r8
  char v32; // bl
  int v33; // eax
  int v34; // edx
  int v35; // ecx
  char v36; // r14
  const char *v37; // r9
  Microsoft::Diagnostics::CScenarioCounterStorage *v38; // rbx
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rdx
  _BYTE *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  LPCGUID v67; // r8
  LPCGUID v68; // r9
  char v69; // [rsp+58h] [rbp-870h]
  char v70; // [rsp+120h] [rbp-7A8h] BYREF
  int v71; // [rsp+124h] [rbp-7A4h] BYREF
  int v72; // [rsp+128h] [rbp-7A0h] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+12Ch] [rbp-79Ch] BYREF
  int v74; // [rsp+130h] [rbp-798h] BYREF
  int v75; // [rsp+134h] [rbp-794h] BYREF
  __int64 *v76; // [rsp+138h] [rbp-790h] BYREF
  __int64 *v77; // [rsp+140h] [rbp-788h] BYREF
  __int64 *v78; // [rsp+148h] [rbp-780h] BYREF
  __int64 *v79; // [rsp+150h] [rbp-778h] BYREF
  _QWORD *v80; // [rsp+158h] [rbp-770h] BYREF
  _QWORD *v81; // [rsp+160h] [rbp-768h] BYREF
  _QWORD *Metadata; // [rsp+168h] [rbp-760h] BYREF
  void *v83[2]; // [rsp+170h] [rbp-758h] BYREF
  __int64 v84; // [rsp+180h] [rbp-748h]
  __int64 *v85; // [rsp+188h] [rbp-740h]
  const struct Microsoft::Diagnostics::IScenarioDef *v86; // [rsp+190h] [rbp-738h]
  Microsoft::Diagnostics::CScenarioCounterStorage *v87; // [rsp+198h] [rbp-730h]
  _QWORD *v88; // [rsp+1A0h] [rbp-728h]
  _QWORD *v89; // [rsp+1A8h] [rbp-720h]
  _QWORD *v90; // [rsp+1B0h] [rbp-718h]
  _QWORD *v91; // [rsp+1B8h] [rbp-710h]
  _QWORD *v92; // [rsp+1C0h] [rbp-708h]
  __int64 v93; // [rsp+1C8h] [rbp-700h]
  __int64 v94; // [rsp+1D0h] [rbp-6F8h]
  __int64 v95; // [rsp+1D8h] [rbp-6F0h]
  __int64 v96; // [rsp+1E0h] [rbp-6E8h]
  signed __int64 v97; // [rsp+1E8h] [rbp-6E0h]
  const struct Microsoft::Diagnostics::CScenarioInst *v98; // [rsp+1F0h] [rbp-6D8h]
  const struct Microsoft::Diagnostics::IScenarioDef *v99; // [rsp+1F8h] [rbp-6D0h]
  const struct Microsoft::Diagnostics::CScenarioInst *v100; // [rsp+200h] [rbp-6C8h]
  __int64 v101; // [rsp+208h] [rbp-6C0h]
  __int128 v102; // [rsp+210h] [rbp-6B8h] BYREF
  __int64 v103; // [rsp+220h] [rbp-6A8h]
  const void *v104[4]; // [rsp+230h] [rbp-698h] BYREF
  const void *v105[4]; // [rsp+250h] [rbp-678h] BYREF
  const void *v106[4]; // [rsp+270h] [rbp-658h] BYREF
  const void *v107[4]; // [rsp+290h] [rbp-638h] BYREF
  const void *v108[4]; // [rsp+2B0h] [rbp-618h] BYREF
  const void *v109[4]; // [rsp+2D0h] [rbp-5F8h] BYREF
  const void *v110[4]; // [rsp+2F0h] [rbp-5D8h] BYREF
  const void *v111[4]; // [rsp+310h] [rbp-5B8h] BYREF
  const void *v112[4]; // [rsp+330h] [rbp-598h] BYREF
  const void *v113[4]; // [rsp+350h] [rbp-578h] BYREF
  const void *v114[4]; // [rsp+370h] [rbp-558h] BYREF
  const void *v115[4]; // [rsp+390h] [rbp-538h] BYREF
  const void *Src[4]; // [rsp+3B0h] [rbp-518h] BYREF
  const void *v117[5]; // [rsp+3D0h] [rbp-4F8h] BYREF
  _BYTE v118[40]; // [rsp+3F8h] [rbp-4D0h] BYREF
  _BYTE v119[40]; // [rsp+420h] [rbp-4A8h] BYREF
  _BYTE v120[40]; // [rsp+448h] [rbp-480h] BYREF
  _BYTE v121[40]; // [rsp+470h] [rbp-458h] BYREF
  _BYTE v122[40]; // [rsp+498h] [rbp-430h] BYREF
  _BYTE v123[40]; // [rsp+4C0h] [rbp-408h] BYREF
  _BYTE v124[40]; // [rsp+4E8h] [rbp-3E0h] BYREF
  _BYTE v125[40]; // [rsp+510h] [rbp-3B8h] BYREF
  _BYTE v126[40]; // [rsp+538h] [rbp-390h] BYREF
  _BYTE v127[40]; // [rsp+560h] [rbp-368h] BYREF
  _BYTE v128[40]; // [rsp+588h] [rbp-340h] BYREF
  _BYTE v129[40]; // [rsp+5B0h] [rbp-318h] BYREF
  _BYTE v130[40]; // [rsp+5D8h] [rbp-2F0h] BYREF
  _BYTE v131[48]; // [rsp+600h] [rbp-2C8h] BYREF
  _BYTE pData[32]; // [rsp+630h] [rbp-298h] BYREF
  __int64 v133; // [rsp+650h] [rbp-278h]
  __int64 v134; // [rsp+658h] [rbp-270h]
  const struct Microsoft::Diagnostics::CScenarioInst *v135; // [rsp+660h] [rbp-268h]
  __int64 v136; // [rsp+668h] [rbp-260h]
  _BYTE v137[16]; // [rsp+670h] [rbp-258h] BYREF
  int *v138; // [rsp+680h] [rbp-248h]
  __int64 v139; // [rsp+688h] [rbp-240h]
  int *v140; // [rsp+690h] [rbp-238h]
  __int64 v141; // [rsp+698h] [rbp-230h]
  int *p_CurrentScenarioEscalationsByType; // [rsp+6A0h] [rbp-228h]
  __int64 v143; // [rsp+6A8h] [rbp-220h]
  __int64 **v144; // [rsp+6B0h] [rbp-218h]
  __int64 v145; // [rsp+6B8h] [rbp-210h]
  __int64 **v146; // [rsp+6C0h] [rbp-208h]
  __int64 v147; // [rsp+6C8h] [rbp-200h]
  __int64 **v148; // [rsp+6D0h] [rbp-1F8h]
  __int64 v149; // [rsp+6D8h] [rbp-1F0h]
  __int64 **v150; // [rsp+6E0h] [rbp-1E8h]
  __int64 v151; // [rsp+6E8h] [rbp-1E0h]
  _QWORD **v152; // [rsp+6F0h] [rbp-1D8h]
  __int64 v153; // [rsp+6F8h] [rbp-1D0h]
  _QWORD **v154; // [rsp+700h] [rbp-1C8h]
  __int64 v155; // [rsp+708h] [rbp-1C0h]
  _QWORD **p_Metadata; // [rsp+710h] [rbp-1B8h]
  __int64 v157; // [rsp+718h] [rbp-1B0h]
  char *v158; // [rsp+720h] [rbp-1A8h]
  __int64 v159; // [rsp+728h] [rbp-1A0h]
  _BYTE v160[16]; // [rsp+730h] [rbp-198h] BYREF
  _BYTE v161[16]; // [rsp+740h] [rbp-188h] BYREF
  _BYTE v162[16]; // [rsp+750h] [rbp-178h] BYREF
  _BYTE v163[16]; // [rsp+760h] [rbp-168h] BYREF
  _BYTE v164[16]; // [rsp+770h] [rbp-158h] BYREF
  _BYTE v165[16]; // [rsp+780h] [rbp-148h] BYREF
  _BYTE v166[16]; // [rsp+790h] [rbp-138h] BYREF
  _BYTE v167[16]; // [rsp+7A0h] [rbp-128h] BYREF
  _BYTE v168[16]; // [rsp+7B0h] [rbp-118h] BYREF
  _BYTE v169[16]; // [rsp+7C0h] [rbp-108h] BYREF
  _BYTE v170[16]; // [rsp+7D0h] [rbp-F8h] BYREF
  _BYTE v171[16]; // [rsp+7E0h] [rbp-E8h] BYREF
  _BYTE v172[16]; // [rsp+7F0h] [rbp-D8h] BYREF
  _BYTE v173[16]; // [rsp+800h] [rbp-C8h] BYREF
  _BYTE v174[16]; // [rsp+810h] [rbp-B8h] BYREF
  _BYTE v175[16]; // [rsp+820h] [rbp-A8h] BYREF
  _BYTE v176[16]; // [rsp+830h] [rbp-98h] BYREF
  int *v177; // [rsp+840h] [rbp-88h]
  __int64 v178; // [rsp+848h] [rbp-80h]
  __int64 v179; // [rsp+850h] [rbp-78h]
  int v180; // [rsp+858h] [rbp-70h]
  int v181; // [rsp+85Ch] [rbp-6Ch]
  int *v182; // [rsp+860h] [rbp-68h]
  __int64 v183; // [rsp+868h] [rbp-60h]
  void *v184; // [rsp+870h] [rbp-58h]
  int v185; // [rsp+878h] [rbp-50h]
  int v186; // [rsp+87Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+8C8h] [rbp+0h]

  v101 = -2LL;
  v3 = a3;
  v98 = a3;
  v4 = a2;
  v86 = a2;
  v99 = a2;
  v100 = a3;
  v5 = 0;
  v71 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) != 0 )
  {
    *(_OWORD *)v83 = 0LL;
    v84 = 0LL;
    Microsoft::Diagnostics::CScenarioInst::PopulateTriggerInfo((__int64)a3, (__int64)v83);
    v87 = xmmword_18024C518;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 4) != 0 )
    {
      std::wstring::wstring(Src, L"_iscontinuumsessionactive");
      std::wstring::wstring(v115, L"_lastresumefromstandbytime");
      std::wstring::wstring(v114, L"_lastresumefromhibernatetime");
      std::wstring::wstring(v113, L"_lastdevicearrivalremovaltime");
      std::wstring::wstring(v112, L"_lastlogontime");
      std::wstring::wstring(v111, L"_lastunlocktime");
      std::wstring::wstring(v110, L"_lastapplicationinstalltime");
      std::wstring::wstring(v109, L"_lastsuccessfulrefreshtime");
      std::wstring::wstring(v108, L"_lastpowersourcechangetime");
      std::wstring::wstring(v107, L"_iskerneldebuggerpresent");
      std::wstring::wstring(v106, L"_isescalationinprogress");
      std::wstring::wstring(v105, L"_isacon");
      std::wstring::wstring(v104, L"_lastboottime");
      std::wstring::wstring((const void **)&v102, L"_timesinceosinstall");
      Metadata = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                             (__int64)*(&xmmword_18024C518 + 1),
                             (__int64)v130);
      v6 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_18024C518 + 1),
                       (__int64)v129);
      v88 = v6;
      v7 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_18024C518 + 1),
                       (__int64)v128);
      v89 = v7;
      v8 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_18024C518 + 1),
                       (__int64)v127);
      v90 = v8;
      v9 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)*(&xmmword_18024C518 + 1),
                       (__int64)v126);
      v91 = v9;
      v10 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                        (__int64)*(&xmmword_18024C518 + 1),
                        (__int64)v125);
      v92 = v10;
      v81 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                        (__int64)*(&xmmword_18024C518 + 1),
                        (__int64)v124);
      v80 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                        (__int64)*(&xmmword_18024C518 + 1),
                        (__int64)v123);
      v79 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                         (__int64)*(&xmmword_18024C518 + 1),
                         (__int64)v122);
      v78 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                         (__int64)*(&xmmword_18024C518 + 1),
                         (__int64)v121);
      v77 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                         (__int64)*(&xmmword_18024C518 + 1),
                         (__int64)v120);
      v76 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                         (__int64)*(&xmmword_18024C518 + 1),
                         (__int64)v119);
      v85 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                         (__int64)*(&xmmword_18024C518 + 1),
                         (__int64)v118);
      v11 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                         (__int64)*(&xmmword_18024C518 + 1),
                         (__int64)v117);
      v93 = (__int64)v11;
      v75 = 0xFFFFFFF;
      v71 = 0xFFFFFFF;
      v97 = ((char *)v83[1] - (char *)v83[0]) / 552;
      if ( Metadata[3] >= 8uLL )
        Metadata = (_QWORD *)*Metadata;
      if ( v6[3] >= 8uLL )
        v88 = (_QWORD *)*v6;
      if ( v7[3] >= 8uLL )
        v89 = (_QWORD *)*v7;
      if ( v8[3] >= 8uLL )
        v90 = (_QWORD *)*v8;
      if ( v9[3] >= 8uLL )
        v91 = (_QWORD *)*v9;
      if ( v10[3] >= 8uLL )
        v92 = (_QWORD *)*v10;
      if ( v81[3] >= 8uLL )
        v81 = (_QWORD *)*v81;
      if ( v80[3] >= 8uLL )
        v80 = (_QWORD *)*v80;
      if ( (unsigned __int64)v79[3] >= 8 )
        v79 = (__int64 *)*v79;
      if ( (unsigned __int64)v78[3] >= 8 )
        v78 = (__int64 *)*v78;
      if ( (unsigned __int64)v77[3] >= 8 )
        v77 = (__int64 *)*v77;
      if ( (unsigned __int64)v76[3] >= 8 )
        v76 = (__int64 *)*v76;
      if ( (unsigned __int64)v85[3] >= 8 )
        v85 = (__int64 *)*v85;
      if ( (unsigned __int64)v11[3] >= 8 )
        v93 = *v11;
      v12 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 56LL))(v4);
      v94 = (__int64)v12;
      if ( (unsigned __int64)v12[3] >= 8 )
        v94 = *v12;
      v13 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 48LL))(v4);
      v96 = (__int64)v13;
      if ( (unsigned __int64)v13[3] >= 8 )
        v96 = *v13;
      v14 = *(_BYTE **)(*((_QWORD *)v3 + 5) + 64LL);
      switch ( *v14 )
      {
        case 0xFD:
          v70 = -3;
          break;
        case 0xFB:
          v70 = -5;
          break;
        case 0xFC:
          v70 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      v15 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 32LL))(v4);
      v95 = (__int64)v15;
      if ( (unsigned __int64)v15[3] >= 8 )
        v95 = *v15;
      LOBYTE(v16) = -4;
      v72 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
              v4,
              v16);
      LOBYTE(v17) = -4;
      v18 = v87;
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           v87,
                                           v4,
                                           v17);
      LOBYTE(v19) = -3;
      v74 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
              v4,
              v19);
      LOBYTE(v20) = -3;
      v21 = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v18, v4, v20);
      LOBYTE(v22) = -4;
      v23 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 80LL))(
              v4,
              v22);
      LOBYTE(v24) = -4;
      CurrentScenarioReportsByType = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       v18,
                                       v4,
                                       v24);
      LOBYTE(v26) = -5;
      v27 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 80LL))(
              v4,
              v26);
      LOBYTE(v28) = -5;
      LOBYTE(v18) = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(v18, v4, v28);
      LOBYTE(v29) = -3;
      v30 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 80LL))(
              v4,
              v29);
      LOBYTE(v31) = -3;
      v32 = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(v87, v86, v31);
      v33 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v86 + 16LL))(v86);
      v69 = v21;
      v3 = v98;
      Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31(
        v35,
        v34,
        v33,
        (_DWORD)v98,
        v95,
        v32,
        v30,
        (char)v18,
        v27,
        CurrentScenarioReportsByType,
        v23,
        v69,
        v74,
        CurrentScenarioEscalationsByType,
        v72,
        v70,
        v96,
        v94,
        v93,
        (__int64)v85,
        (__int64)v76,
        (__int64)v77,
        (__int64)v78,
        (__int64)v79);
      v5 = v75;
      v4 = v86;
    }
    v36 = -3;
    if ( (v5 & 0x8000000) != 0 )
    {
      v5 &= ~0x8000000u;
      std::wstring::_Tidy_deallocate_only((__int64)v117);
    }
    if ( (v5 & 0x4000000) != 0 )
    {
      v5 &= ~0x4000000u;
      std::wstring::_Tidy_deallocate_only((__int64)v118);
    }
    if ( (v5 & 0x2000000) != 0 )
    {
      v5 &= ~0x2000000u;
      std::wstring::_Tidy_deallocate_only((__int64)v119);
    }
    if ( (v5 & 0x1000000) != 0 )
    {
      v5 &= ~0x1000000u;
      std::wstring::_Tidy_deallocate_only((__int64)v120);
    }
    if ( (v5 & 0x800000) != 0 )
    {
      v5 &= ~0x800000u;
      std::wstring::_Tidy_deallocate_only((__int64)v121);
    }
    if ( (v5 & 0x400000) != 0 )
    {
      v5 &= ~0x400000u;
      std::wstring::_Tidy_deallocate_only((__int64)v122);
    }
    if ( (v5 & 0x200000) != 0 )
    {
      v5 &= ~0x200000u;
      std::wstring::_Tidy_deallocate_only((__int64)v123);
    }
    if ( (v5 & 0x100000) != 0 )
    {
      v5 &= ~0x100000u;
      std::wstring::_Tidy_deallocate_only((__int64)v124);
    }
    if ( (v5 & 0x80000) != 0 )
    {
      v5 &= ~0x80000u;
      std::wstring::_Tidy_deallocate_only((__int64)v125);
    }
    if ( (v5 & 0x40000) != 0 )
    {
      v5 &= ~0x40000u;
      std::wstring::_Tidy_deallocate_only((__int64)v126);
    }
    if ( (v5 & 0x20000) != 0 )
    {
      v5 &= ~0x20000u;
      std::wstring::_Tidy_deallocate_only((__int64)v127);
    }
    if ( (v5 & 0x10000) != 0 )
      std::wstring::_Tidy_deallocate_only((__int64)v128);
    if ( (v5 & 0x8000) != 0 )
    {
      LOWORD(v5) = v5 & 0x7FFF;
      std::wstring::_Tidy_deallocate_only((__int64)v129);
    }
    if ( (v5 & 0x4000) != 0 )
    {
      LOWORD(v5) = v5 & 0xBFFF;
      std::wstring::_Tidy_deallocate_only((__int64)v130);
    }
    if ( (v5 & 0x2000) != 0 )
    {
      LOWORD(v5) = v5 & 0xDFFF;
      std::wstring::_Tidy_deallocate_only((__int64)&v102);
    }
    if ( (v5 & 0x1000) != 0 )
    {
      LOWORD(v5) = v5 & 0xEFFF;
      std::wstring::_Tidy_deallocate_only((__int64)v104);
    }
    if ( (v5 & 0x800) != 0 )
    {
      LOWORD(v5) = v5 & 0xF7FF;
      std::wstring::_Tidy_deallocate_only((__int64)v105);
    }
    if ( (v5 & 0x400) != 0 )
    {
      LOWORD(v5) = v5 & 0xFBFF;
      std::wstring::_Tidy_deallocate_only((__int64)v106);
    }
    if ( (v5 & 0x200) != 0 )
    {
      LOWORD(v5) = v5 & 0xFDFF;
      std::wstring::_Tidy_deallocate_only((__int64)v107);
    }
    if ( (v5 & 0x100) != 0 )
      std::wstring::_Tidy_deallocate_only((__int64)v108);
    if ( (v5 & 0x80u) != 0 )
    {
      LOBYTE(v5) = v5 & 0x7F;
      std::wstring::_Tidy_deallocate_only((__int64)v109);
    }
    if ( (v5 & 0x40) != 0 )
    {
      LOBYTE(v5) = v5 & 0xBF;
      std::wstring::_Tidy_deallocate_only((__int64)v110);
    }
    if ( (v5 & 0x20) != 0 )
    {
      LOBYTE(v5) = v5 & 0xDF;
      std::wstring::_Tidy_deallocate_only((__int64)v111);
    }
    if ( (v5 & 0x10) != 0 )
    {
      LOBYTE(v5) = v5 & 0xEF;
      std::wstring::_Tidy_deallocate_only((__int64)v112);
    }
    if ( (v5 & 8) != 0 )
    {
      LOBYTE(v5) = v5 & 0xF7;
      std::wstring::_Tidy_deallocate_only((__int64)v113);
    }
    if ( (v5 & 4) != 0 )
    {
      LOBYTE(v5) = v5 & 0xFB;
      std::wstring::_Tidy_deallocate_only((__int64)v114);
    }
    if ( (v5 & 2) != 0 )
    {
      LOBYTE(v5) = v5 & 0xFD;
      std::wstring::_Tidy_deallocate_only((__int64)v115);
    }
    if ( (v5 & 1) != 0 )
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v83[0] )
      std::_Deallocate((char *)v83[0], (signed __int64)(v84 - (unsigned __int64)v83[0]) / 552, 0x228uLL);
  }
  else
  {
    v36 = -3;
  }
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x10010uLL) )
  {
    v102 = 0LL;
    v103 = 0LL;
    LOWORD(v72) = 0;
    *(_OWORD *)v83 = 0LL;
    v84 = 0LL;
    LOWORD(v71) = 0;
    try
    {
      LOWORD(v72) = Microsoft::Diagnostics::CScenarioInst::PopulateTriggerInfoTlg((__int64)v3, (__int64)&v102);
      LOWORD(v71) = Microsoft::Diagnostics::CScenarioInst::PopulateSelectFieldsTlg((__int64)v3, (__int64)v83);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x317,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v37);
      v36 = -3;
      v4 = v99;
      v3 = v100;
    }
    v38 = xmmword_18024C518;
    if ( (unsigned int)hProvider <= 4 || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10018uLL) )
      goto LABEL_149;
    v133 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 16LL))(v4);
    v134 = 16LL;
    v135 = v3;
    v136 = 16LL;
    v39 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 32LL))(v4);
    if ( *(_QWORD *)(v39 + 24) >= 8uLL )
      v39 = *(_QWORD *)v39;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v137, (LPCWSTR)v39);
    LOBYTE(v40) = -3;
    v75 = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(v38, v4, v40);
    v138 = &v75;
    v139 = 4LL;
    LOBYTE(v41) = -3;
    v74 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 80LL))(
            v4,
            v41);
    v140 = &v74;
    v141 = 4LL;
    LOBYTE(v42) = -5;
    CurrentScenarioEscalationsByType = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                         v38,
                                         v4,
                                         v42);
    p_CurrentScenarioEscalationsByType = &CurrentScenarioEscalationsByType;
    v143 = 4LL;
    LOBYTE(v43) = -5;
    LODWORD(v76) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 80LL))(
                     v4,
                     v43);
    v144 = &v76;
    v145 = 4LL;
    LOBYTE(v44) = -4;
    LODWORD(v77) = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(v38, v4, v44);
    v146 = &v77;
    v147 = 4LL;
    LOBYTE(v45) = -4;
    LODWORD(v78) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 80LL))(
                     v4,
                     v45);
    v148 = &v78;
    v149 = 4LL;
    LOBYTE(v46) = -3;
    LODWORD(v79) = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v38, v4, v46);
    v150 = &v79;
    v151 = 4LL;
    LOBYTE(v47) = -3;
    LODWORD(v80) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                     v4,
                     v47);
    v152 = &v80;
    v153 = 4LL;
    LOBYTE(v48) = -4;
    LODWORD(v81) = Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioEscalationsByType(v38, v4, v48);
    v154 = &v81;
    v155 = 4LL;
    LOBYTE(v49) = -4;
    LODWORD(Metadata) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 88LL))(
                          v4,
                          v49);
    p_Metadata = &Metadata;
    v157 = 4LL;
    v50 = *(_BYTE **)(*((_QWORD *)v3 + 5) + 64LL);
    if ( *v50 != 0xFD )
    {
      if ( *v50 == 0xFB )
      {
        v36 = -5;
      }
      else
      {
        if ( *v50 != 0xFC )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x4B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
LABEL_149:
          std::vector<unsigned char>::_Tidy((__int64)v83);
          std::vector<unsigned char>::_Tidy((__int64)&v102);
          return;
        }
        v36 = -4;
      }
    }
    v70 = v36;
    v158 = &v70;
    v159 = 1LL;
    v51 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 48LL))(v4);
    if ( *(_QWORD *)(v51 + 24) >= 8uLL )
      v51 = *(_QWORD *)v51;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v160, (LPCWSTR)v51);
    v52 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 56LL))(v4);
    if ( *(_QWORD *)(v52 + 24) >= 8uLL )
      v52 = *(_QWORD *)v52;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v161, (LPCWSTR)v52);
    std::wstring::wstring(v117, L"_timesinceosinstall");
    v53 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v131);
    if ( *(_QWORD *)(v53 + 24) >= 8uLL )
      v53 = *(_QWORD *)v53;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v162, (LPCWSTR)v53);
    std::wstring::wstring(v104, L"_lastboottime");
    v54 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v118);
    if ( *(_QWORD *)(v54 + 24) >= 8uLL )
      v54 = *(_QWORD *)v54;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v163, (LPCWSTR)v54);
    std::wstring::wstring(v105, L"_isacon");
    v55 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v119);
    if ( *(_QWORD *)(v55 + 24) >= 8uLL )
      v55 = *(_QWORD *)v55;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v164, (LPCWSTR)v55);
    std::wstring::wstring(v106, L"_isescalationinprogress");
    v56 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v120);
    if ( *(_QWORD *)(v56 + 24) >= 8uLL )
      v56 = *(_QWORD *)v56;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v165, (LPCWSTR)v56);
    std::wstring::wstring(v107, L"_iskerneldebuggerpresent");
    v57 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v121);
    if ( *(_QWORD *)(v57 + 24) >= 8uLL )
      v57 = *(_QWORD *)v57;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v166, (LPCWSTR)v57);
    std::wstring::wstring(v108, L"_lastpowersourcechangetime");
    v58 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v122);
    if ( *(_QWORD *)(v58 + 24) >= 8uLL )
      v58 = *(_QWORD *)v58;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v167, (LPCWSTR)v58);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v168, L"0");
    std::wstring::wstring(v109, L"_lastsuccessfulrefreshtime");
    v59 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v123);
    if ( *(_QWORD *)(v59 + 24) >= 8uLL )
      v59 = *(_QWORD *)v59;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v169, (LPCWSTR)v59);
    std::wstring::wstring(v110, L"_lastapplicationinstalltime");
    v60 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v124);
    if ( *(_QWORD *)(v60 + 24) >= 8uLL )
      v60 = *(_QWORD *)v60;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v170, (LPCWSTR)v60);
    std::wstring::wstring(v111, L"_lastunlocktime");
    v61 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v125);
    if ( *(_QWORD *)(v61 + 24) >= 8uLL )
      v61 = *(_QWORD *)v61;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v171, (LPCWSTR)v61);
    std::wstring::wstring(v112, L"_lastlogontime");
    v62 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v126);
    if ( *(_QWORD *)(v62 + 24) >= 8uLL )
      v62 = *(_QWORD *)v62;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v172, (LPCWSTR)v62);
    std::wstring::wstring(v113, L"_lastdevicearrivalremovaltime");
    v63 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v127);
    if ( *(_QWORD *)(v63 + 24) >= 8uLL )
      v63 = *(_QWORD *)v63;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v173, (LPCWSTR)v63);
    std::wstring::wstring(v114, L"_lastresumefromhibernatetime");
    v64 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v128);
    if ( *(_QWORD *)(v64 + 24) >= 8uLL )
      v64 = *(_QWORD *)v64;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v174, (LPCWSTR)v64);
    std::wstring::wstring(v115, L"_lastresumefromstandbytime");
    v65 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v129);
    if ( *(_QWORD *)(v65 + 24) >= 8uLL )
      v65 = *(_QWORD *)v65;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v175, (LPCWSTR)v65);
    std::wstring::wstring(Src, L"_iscontinuumsessionactive");
    v66 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)*(&xmmword_18024C518 + 1), (__int64)v130);
    if ( *(_QWORD *)(v66 + 24) >= 8uLL )
      v66 = *(_QWORD *)v66;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v176, (LPCWSTR)v66);
    v177 = &v72;
    v178 = 2LL;
    v179 = v102;
    v180 = (unsigned __int16)(WORD4(v102) - v102);
    v181 = 0;
    v182 = &v71;
    v183 = 2LL;
    v184 = v83[0];
    v185 = (unsigned __int16)(LOWORD(v83[1]) - LOWORD(v83[0]));
    v186 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF886, v67, v68, 0x25u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate_only((__int64)v130);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)v129);
    std::wstring::_Tidy_deallocate_only((__int64)v115);
    std::wstring::_Tidy_deallocate_only((__int64)v128);
    std::wstring::_Tidy_deallocate_only((__int64)v114);
    std::wstring::_Tidy_deallocate_only((__int64)v127);
    std::wstring::_Tidy_deallocate_only((__int64)v113);
    std::wstring::_Tidy_deallocate_only((__int64)v126);
    std::wstring::_Tidy_deallocate_only((__int64)v112);
    std::wstring::_Tidy_deallocate_only((__int64)v125);
    std::wstring::_Tidy_deallocate_only((__int64)v111);
    std::wstring::_Tidy_deallocate_only((__int64)v124);
    std::wstring::_Tidy_deallocate_only((__int64)v110);
    std::wstring::_Tidy_deallocate_only((__int64)v123);
    std::wstring::_Tidy_deallocate_only((__int64)v109);
    std::wstring::_Tidy_deallocate_only((__int64)v122);
    std::wstring::_Tidy_deallocate_only((__int64)v108);
    std::wstring::_Tidy_deallocate_only((__int64)v121);
    std::wstring::_Tidy_deallocate_only((__int64)v107);
    std::wstring::_Tidy_deallocate_only((__int64)v120);
    std::wstring::_Tidy_deallocate_only((__int64)v106);
    std::wstring::_Tidy_deallocate_only((__int64)v119);
    std::wstring::_Tidy_deallocate_only((__int64)v105);
    std::wstring::_Tidy_deallocate_only((__int64)v118);
    std::wstring::_Tidy_deallocate_only((__int64)v104);
    std::wstring::_Tidy_deallocate_only((__int64)v131);
    std::wstring::_Tidy_deallocate_only((__int64)v117);
    goto LABEL_149;
  }
}
