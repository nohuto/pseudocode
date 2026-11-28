/*
 * XREFs of ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673EC
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180064844 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008935C (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@G.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31 @ 0x1800D2BB8 (Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D40D8 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=29
void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 (__fastcall *v5)(__int64); // rbx
  __int64 v6; // rdi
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
  __int64 v18; // rdx
  char v19; // r13
  __int64 v20; // rdx
  char v21; // r12
  __int64 v22; // rdx
  char v23; // r15
  __int64 v24; // rdx
  char v25; // r14
  __int64 v26; // rdx
  char v27; // si
  __int64 v28; // rdx
  char v29; // di
  int v30; // eax
  int v31; // edx
  int v32; // ecx
  unsigned int v33; // [rsp+28h] [rbp-180h]
  char v34; // [rsp+128h] [rbp-80h]
  _QWORD *v35; // [rsp+130h] [rbp-78h]
  _QWORD *v36; // [rsp+138h] [rbp-70h]
  _QWORD *v37; // [rsp+140h] [rbp-68h]
  char v38; // [rsp+148h] [rbp-60h]
  _QWORD *Metadata; // [rsp+150h] [rbp-58h]
  _QWORD *v40; // [rsp+160h] [rbp-48h]
  char v41; // [rsp+170h] [rbp-38h]
  char v42; // [rsp+180h] [rbp-28h]
  char v43; // [rsp+190h] [rbp-18h]
  __int64 v44; // [rsp+198h] [rbp-10h]
  __int64 v45; // [rsp+1B0h] [rbp+8h]
  __int64 v46; // [rsp+1C0h] [rbp+18h]
  __int64 v47; // [rsp+1D0h] [rbp+28h]
  __int64 v48; // [rsp+1E0h] [rbp+38h]
  __int128 v49; // [rsp+1E8h] [rbp+40h] BYREF
  __int64 v50; // [rsp+1F8h] [rbp+50h]
  __int64 v51; // [rsp+200h] [rbp+58h]
  __int64 v52; // [rsp+208h] [rbp+60h]
  __int64 v53; // [rsp+210h] [rbp+68h]
  void *v54[4]; // [rsp+218h] [rbp+70h] BYREF
  void *v55[4]; // [rsp+238h] [rbp+90h] BYREF
  void *v56[4]; // [rsp+258h] [rbp+B0h] BYREF
  void *v57[4]; // [rsp+278h] [rbp+D0h] BYREF
  void *v58[4]; // [rsp+298h] [rbp+F0h] BYREF
  void *v59[4]; // [rsp+2B8h] [rbp+110h] BYREF
  void *v60[4]; // [rsp+2D8h] [rbp+130h] BYREF
  void *v61[4]; // [rsp+2F8h] [rbp+150h] BYREF
  void *v62[4]; // [rsp+318h] [rbp+170h] BYREF
  void *v63[4]; // [rsp+338h] [rbp+190h] BYREF
  void *v64[4]; // [rsp+358h] [rbp+1B0h] BYREF
  void *v65[4]; // [rsp+378h] [rbp+1D0h] BYREF
  void *v66[4]; // [rsp+398h] [rbp+1F0h] BYREF
  void *Src[4]; // [rsp+3B8h] [rbp+210h] BYREF
  void *v68[5]; // [rsp+3D8h] [rbp+230h] BYREF
  void *v69[5]; // [rsp+400h] [rbp+258h] BYREF
  void *v70[5]; // [rsp+428h] [rbp+280h] BYREF
  void *v71[5]; // [rsp+450h] [rbp+2A8h] BYREF
  void *v72[5]; // [rsp+478h] [rbp+2D0h] BYREF
  void *v73[5]; // [rsp+4A0h] [rbp+2F8h] BYREF
  void *v74[5]; // [rsp+4C8h] [rbp+320h] BYREF
  void *v75[5]; // [rsp+4F0h] [rbp+348h] BYREF
  void *v76[5]; // [rsp+518h] [rbp+370h] BYREF
  void *v77[5]; // [rsp+540h] [rbp+398h] BYREF
  void *v78[5]; // [rsp+568h] [rbp+3C0h] BYREF
  void *v79[5]; // [rsp+590h] [rbp+3E8h] BYREF
  void *v80[5]; // [rsp+5B8h] [rbp+410h] BYREF
  void *v81[5]; // [rsp+5E0h] [rbp+438h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+650h] [rbp+4A8h]

  v53 = -2LL;
  LODWORD(v5) = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) == 0 )
    return;
  v49 = 0LL;
  v50 = 0LL;
  Microsoft::Diagnostics::CInFlightScenario::PopulateTriggerInfo(*a3, &v49);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) != 0 )
  {
    std::wstring::wstring(Src, (void **)L"_iscontinuumsessionactive");
    std::wstring::wstring(v54, (void **)L"_lastresumefromstandbytime");
    std::wstring::wstring(v63, (void **)L"_lastresumefromhibernatetime");
    std::wstring::wstring(v61, (void **)L"_lastdevicearrivalremovaltime");
    std::wstring::wstring(v59, (void **)L"_lastlogontime");
    std::wstring::wstring(v57, (void **)L"_lastunlocktime");
    std::wstring::wstring(v55, (void **)L"_lastapplicationinstalltime");
    std::wstring::wstring(v64, (void **)L"_lastsuccessfulrefreshtime");
    std::wstring::wstring(v60, (void **)L"_lastpowersourcechangetime");
    std::wstring::wstring(v66, (void **)L"_iskerneldebuggerpresent");
    std::wstring::wstring(v58, (void **)L"_isescalationinprogress");
    std::wstring::wstring(v62, (void **)L"_isacon");
    std::wstring::wstring(v56, (void **)L"_lastboottime");
    std::wstring::wstring(v65, (void **)L"_timesinceosinstall");
    v6 = *a2;
    v44 = v6;
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v81, Src);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v79, v54);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v77, v63);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v75, v61);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v73, v59);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v71, v57);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v69, v55);
    Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(*((_QWORD *)&xmmword_180176D00 + 1), v78, v64);
    Metadata = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                           *((_QWORD *)&xmmword_180176D00 + 1),
                           v74,
                           v60);
    v40 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      *((_QWORD *)&xmmword_180176D00 + 1),
                      v80,
                      v66);
    v35 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      *((_QWORD *)&xmmword_180176D00 + 1),
                      v72,
                      v58);
    v36 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      *((_QWORD *)&xmmword_180176D00 + 1),
                      v76,
                      v62);
    v37 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      *((_QWORD *)&xmmword_180176D00 + 1),
                      v70,
                      v56);
    v7 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      *((_QWORD *)&xmmword_180176D00 + 1),
                      v68,
                      v65);
    v45 = (__int64)v7;
    v51 = (*((_QWORD *)&v49 + 1) - (_QWORD)v49) / 552LL;
    if ( Metadata[3] >= 8uLL )
      Metadata = (_QWORD *)*Metadata;
    if ( v40[3] >= 8uLL )
      v40 = (_QWORD *)*v40;
    if ( v35[3] >= 8uLL )
      v35 = (_QWORD *)*v35;
    if ( v36[3] >= 8uLL )
      v36 = (_QWORD *)*v36;
    if ( v37[3] >= 8uLL )
      v37 = (_QWORD *)*v37;
    if ( (unsigned __int64)v7[3] >= 8 )
      v45 = *v7;
    v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
    v46 = (__int64)v8;
    if ( (unsigned __int64)v8[3] >= 8 )
      v46 = *v8;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL);
    v9 = (__int64 *)v5(v6);
    v47 = (__int64)v9;
    if ( (unsigned __int64)v9[3] >= 8 )
      v47 = *v9;
    v10 = *(_BYTE ***)(*a3 + 32LL);
    v11 = v10[8];
    v12 = *v11;
    if ( *v11 == *v10[6] )
    {
      v34 = -3;
LABEL_26:
      v13 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      v48 = (__int64)v13;
      if ( (unsigned __int64)v13[3] >= 8 )
        v48 = *v13;
      v52 = *a3;
      LOBYTE(v14) = -4;
      v41 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 152LL))(v6, v14);
      LOBYTE(v15) = -4;
      v42 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 144LL))(v6, v15);
      LOBYTE(v16) = -3;
      v38 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 152LL))(v6, v16);
      LOBYTE(v17) = -3;
      v43 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 144LL))(v6, v17);
      LOBYTE(v18) = -4;
      v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 120LL))(v6, v18);
      LOBYTE(v20) = -4;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 112LL))(v6, v20);
      LOBYTE(v22) = -5;
      v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 120LL))(v6, v22);
      LOBYTE(v24) = -5;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 112LL))(v6, v24);
      LOBYTE(v26) = -3;
      v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 120LL))(v6, v26);
      LOBYTE(v28) = -3;
      v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 112LL))(v6, v28);
      v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 32LL))(v44);
      Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31(
        v32,
        v31,
        v30,
        v52,
        v48,
        v29,
        v27,
        v25,
        v23,
        v21,
        v19,
        v43,
        v38,
        v42,
        v41,
        v34,
        v47,
        v46,
        v45,
        (__int64)v37,
        (__int64)v36,
        (__int64)v35,
        (__int64)v40,
        (__int64)Metadata);
      LODWORD(v5) = 0xFFFFFFF;
      goto LABEL_30;
    }
    if ( v12 == *v10[2] )
    {
      v34 = -5;
      goto LABEL_26;
    }
    if ( v12 == *v10[4] )
    {
      v34 = -4;
      goto LABEL_26;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x88,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
      (const char *)0x139F,
      v33);
  }
LABEL_30:
  if ( ((unsigned int)v5 & 0x8000000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xF7FFFFFF;
    std::wstring::_Tidy(v68, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x4000000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFBFFFFFF;
    std::wstring::_Tidy(v70, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x2000000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFDFFFFFF;
    std::wstring::_Tidy(v76, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x1000000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFEFFFFFF;
    std::wstring::_Tidy(v72, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x800000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFF7FFFFF;
    std::wstring::_Tidy(v80, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x400000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFFBFFFFF;
    std::wstring::_Tidy(v74, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x200000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFFDFFFFF;
    std::wstring::_Tidy(v78, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x100000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFFEFFFFF;
    std::wstring::_Tidy(v69, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x80000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFFF7FFFF;
    std::wstring::_Tidy(v71, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x40000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFFFBFFFF;
    std::wstring::_Tidy(v73, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x20000) != 0 )
  {
    LODWORD(v5) = (unsigned int)v5 & 0xFFFDFFFF;
    std::wstring::_Tidy(v75, 1, 0LL);
  }
  if ( ((unsigned int)v5 & 0x10000) != 0 )
    std::wstring::_Tidy(v77, 1, 0LL);
  if ( ((unsigned __int16)v5 & 0x8000) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0x7FFF;
    std::wstring::_Tidy(v79, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x4000) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0xBFFF;
    std::wstring::_Tidy(v81, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x2000) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0xDFFF;
    std::wstring::_Tidy(v65, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x1000) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0xEFFF;
    std::wstring::_Tidy(v56, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x800) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0xF7FF;
    std::wstring::_Tidy(v62, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x400) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0xFBFF;
    std::wstring::_Tidy(v58, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x200) != 0 )
  {
    LOWORD(v5) = (unsigned __int16)v5 & 0xFDFF;
    std::wstring::_Tidy(v66, 1, 0LL);
  }
  if ( ((unsigned __int16)v5 & 0x100) != 0 )
    std::wstring::_Tidy(v60, 1, 0LL);
  if ( (char)v5 < 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0x7F;
    std::wstring::_Tidy(v64, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 0x40) != 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0xBF;
    std::wstring::_Tidy(v55, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 0x20) != 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0xDF;
    std::wstring::_Tidy(v57, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 0x10) != 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0xEF;
    std::wstring::_Tidy(v59, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 8) != 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0xF7;
    std::wstring::_Tidy(v61, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 4) != 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0xFB;
    std::wstring::_Tidy(v63, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 2) != 0 )
  {
    LOBYTE(v5) = (unsigned __int8)v5 & 0xFD;
    std::wstring::_Tidy(v54, 1, 0LL);
  }
  if ( ((unsigned __int8)v5 & 1) != 0 )
    std::wstring::_Tidy(Src, 1, 0LL);
  if ( (_QWORD)v49 )
    operator delete((void *)v49);
}
