/*
 * XREFs of ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x18003BC70
 * Callers:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180039840 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x1800E4DD4 (-GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrig.c)
 * Callees:
 *     ?GetNamespace@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025DD0 (-GetNamespace@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x180039414 (-MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18003C3E0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003C3E0.c)
 *     ?GetLatency@ITriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x180041310 (-GetLatency@ITriggerInst@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     ?GetPersistence@ITriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x180041320 (-GetPersistence@ITriggerInst@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K@Z @ 0x1800464A0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        char a5)
{
  int v5; // r12d
  _QWORD *v6; // r15
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // rbx
  __int64 (__fastcall *v11)(__int64); // rax
  __int64 Namespace; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  void **v16; // rdx
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  void **v19; // rcx
  _QWORD *v20; // rdi
  void **v21; // rbx
  unsigned __int64 v22; // rcx
  void **v23; // rdx
  void **v24; // rbx
  void *v25; // rcx
  unsigned __int64 v26; // rsi
  _QWORD *v27; // rsi
  _QWORD *v28; // rdi
  __int64 *v29; // rbx
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rdx
  void *v33; // rcx
  void *v34; // rcx
  double v36; // xmm6_8
  char v37; // r14
  char v38; // r15
  __int16 v39; // r12
  __int64 v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 (__fastcall *v45)(Microsoft::Diagnostics::CETWTriggerInst *, __int64); // rax
  char v46; // al
  char v47; // al
  __int16 v48; // ax
  __int64 (__fastcall *v49)(_QWORD); // rax
  char Latency; // al
  __int64 (__fastcall *v51)(_QWORD); // rax
  char Persistence; // al
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  void *v55; // rax
  char *v56; // rcx
  void *v57; // rax
  char *v58; // rcx
  unsigned __int64 v61; // [rsp+38h] [rbp-D0h]
  void *Block_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v66; // [rsp+70h] [rbp-98h]
  void *v67[2]; // [rsp+78h] [rbp-90h] BYREF
  void *v68; // [rsp+88h] [rbp-80h]
  unsigned __int64 v69; // [rsp+90h] [rbp-78h]
  void *v70[2]; // [rsp+98h] [rbp-70h] BYREF
  void *v71; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v72; // [rsp+B0h] [rbp-58h]
  void *Src[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v74; // [rsp+D0h] [rbp-38h]
  __int128 v75; // [rsp+D8h] [rbp-30h]
  _QWORD *v76; // [rsp+E8h] [rbp-20h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0xFFFF;
  v9 = 0LL;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v68 = 0LL;
  v69 = 7LL;
  LOWORD(v67[0]) = 0;
  v71 = 0LL;
  v72 = 7LL;
  LOWORD(v70[0]) = 0;
  v10 = (_QWORD *)a3[18];
  if ( !v10 )
    v10 = &unk_18024C110;
  v75 = 0LL;
  v76 = v10;
  if ( a4 )
  {
    *((_QWORD *)&v75 + 1) = v70;
    v11 = *(__int64 (__fastcall **)(__int64))(*a3 + 184LL);
    if ( v11 == Microsoft::Diagnostics::CETWTriggerInst::GetNamespace )
      Namespace = Microsoft::Diagnostics::CETWTriggerInst::GetNamespace((__int64)a3);
    else
      Namespace = v11((__int64)a3);
    v13 = Namespace;
    v14 = 0LL;
    v65 = 0LL;
    v66 = 7LL;
    LOWORD(Block_8[0]) = 0;
    if ( (unsigned __int64)(v10[2] + 2LL) < 8 )
      goto LABEL_129;
    std::wstring::_Copy(Block_8);
    v14 = v65;
    v15 = v66;
    if ( v65 == v66 )
    {
      std::wstring::_Grow(Block_8, v65 + 1);
      v15 = v66;
      v14 = v65;
    }
    if ( v15 < 8 )
LABEL_129:
      v16 = Block_8;
    else
      v16 = (void **)Block_8[0];
    *((_WORD *)v16 + v14) = 91;
    ++v65;
    *((_WORD *)v16 + v65) = 0;
    std::wstring::append(Block_8);
    v17 = v65;
    v18 = v66;
    if ( v65 == v66 )
    {
      std::wstring::_Grow(Block_8, v65 + 1);
      v18 = v66;
      v17 = v65;
    }
    if ( v18 < 8 )
      v19 = Block_8;
    else
      v19 = (void **)Block_8[0];
    *((_WORD *)v19 + v17) = 93;
    ++v65;
    *((_WORD *)v19 + v65) = 0;
    if ( v5 == 2 )
    {
      v20 = (_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*v6 + 176LL))(v6) + 8);
      v21 = (void **)std::operator+<unsigned short>(Src);
      if ( v67 != v21 )
      {
        if ( v69 >= 8 )
          std::_Deallocate(v67[0], v69 + 1, 2uLL);
        v68 = 0LL;
        v69 = 7LL;
        LOWORD(v67[0]) = 0;
        if ( (unsigned __int64)v21[3] < 8 )
        {
          memcpy_0(v67, v21, 2LL * (_QWORD)v21[2] + 2);
        }
        else
        {
          v67[0] = *v21;
          *v21 = 0LL;
        }
        v68 = v21[2];
        v69 = (unsigned __int64)v21[3];
        v21[2] = 0LL;
        v21[3] = (void *)7;
        *(_WORD *)v21 = 0;
      }
      if ( v74 >= 8 )
        std::_Deallocate(Src[0], v74 + 1, 2uLL);
      v22 = *(_QWORD *)(v13 + 16);
      if ( v20[2] > v22 )
      {
        if ( v20[3] >= 8uLL )
          v20 = (_QWORD *)*v20;
        if ( *((_WORD *)v20 + v22) == 46 )
        {
          if ( v69 < 8 )
            v23 = v67;
          else
            v23 = (void **)v67[0];
          *((_WORD *)v23 + v65 + v22) = 58;
        }
      }
      *(_QWORD *)&v75 = v67;
      v8 = a1;
    }
    v24 = (void **)std::operator+<unsigned short>(Src);
    if ( v70 != v24 )
    {
      if ( v72 >= 8 )
        std::_Deallocate(v70[0], v72 + 1, 2uLL);
      v71 = 0LL;
      v72 = 7LL;
      LOWORD(v70[0]) = 0;
      if ( (unsigned __int64)v24[3] < 8 )
      {
        memcpy_0(v70, v24, 2LL * (_QWORD)v24[2] + 2);
      }
      else
      {
        v70[0] = *v24;
        *v24 = 0LL;
      }
      v71 = v24[2];
      v72 = (unsigned __int64)v24[3];
      v24[2] = 0LL;
      v24[3] = (void *)7;
      *(_WORD *)v24 = 0;
    }
    if ( v74 >= 8 )
      std::_Deallocate(Src[0], v74 + 1, 2uLL);
    if ( v66 >= 8 )
    {
      v25 = Block_8[0];
      if ( v66 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      {
        _o__invalid_parameter_noinfo_noreturn(Block_8[0]);
        JUMPOUT(0x1800ADBADLL);
      }
      if ( 2 * (v66 + 1) >= 0x1000 )
      {
        if ( ((__int64)Block_8[0] & 0x1F) != 0 )
        {
          _o__invalid_parameter_noinfo_noreturn(Block_8[0]);
          JUMPOUT(0x1800ADBBBLL);
        }
        v53 = *((_QWORD *)Block_8[0] - 1);
        if ( (void *)v53 >= Block_8[0] )
        {
          _o__invalid_parameter_noinfo_noreturn(Block_8[0]);
          JUMPOUT(0x1800ADBCBLL);
        }
        v54 = (unsigned __int64)Block_8[0] - v53;
        if ( (char *)Block_8[0] - v53 < (void *)8 )
        {
          _o__invalid_parameter_noinfo_noreturn(v54);
          JUMPOUT(0x1800ADBDBLL);
        }
        if ( v54 > 0x27 )
        {
          _o__invalid_parameter_noinfo_noreturn(v54);
          JUMPOUT(0x1800ADBE8LL);
        }
        v25 = (void *)*((_QWORD *)Block_8[0] - 1);
      }
      operator delete(v25);
    }
  }
  v26 = 0LL;
  v61 = 0LL;
  do
  {
    v27 = (_QWORD *)*((_QWORD *)&v75 + v26);
    if ( !v27 )
      goto LABEL_64;
    if ( v61 == 1 && v5 == 2 )
    {
      if ( *(_BYTE *)(v8 + 8) == 0xFF )
      {
        v49 = *(__int64 (__fastcall **)(_QWORD))(*v6 + 104LL);
        if ( v49 == Microsoft::Diagnostics::ITriggerInst::GetLatency )
          Latency = Microsoft::Diagnostics::ITriggerInst::GetLatency(v6);
        else
          Latency = ((__int64 (__fastcall *)(_QWORD *, __int64 (__fastcall *)(_QWORD)))v49)(
                      v6,
                      Microsoft::Diagnostics::ITriggerInst::GetPersistence);
        *(_BYTE *)(v8 + 8) = Latency;
      }
      if ( *(_BYTE *)(v8 + 9) == 0xFF )
      {
        v51 = *(__int64 (__fastcall **)(_QWORD))(*v6 + 112LL);
        if ( v51 == Microsoft::Diagnostics::ITriggerInst::GetPersistence )
          Persistence = Microsoft::Diagnostics::ITriggerInst::GetPersistence(v6);
        else
          Persistence = ((__int64 (__fastcall *)(_QWORD *, __int64 (__fastcall *)(_QWORD)))v51)(
                          v6,
                          Microsoft::Diagnostics::ITriggerInst::GetPersistence);
        *(_BYTE *)(v8 + 9) = Persistence;
      }
    }
    v28 = *(_QWORD **)v7;
    v29 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
    while ( !*((_BYTE *)v29 + 25) )
    {
      if ( v27[3] < 8uLL )
        v30 = v27;
      else
        v30 = (_QWORD *)*v27;
      v31 = v29 + 4;
      if ( (unsigned __int64)v29[7] >= 8 )
        v31 = (_QWORD *)*v31;
      if ( (int)_o__wcsicmp(v31, v30) >= 0 )
      {
        v28 = v29;
        v29 = (__int64 *)*v29;
      }
      else
      {
        v29 = (__int64 *)v29[2];
      }
    }
    if ( v28 == *(_QWORD **)v7 )
      goto LABEL_61;
    v32 = v28 + 4;
    if ( v28[7] >= 8uLL )
      v32 = (_QWORD *)*v32;
    if ( v27[3] >= 8uLL )
      v27 = (_QWORD *)*v27;
    if ( (int)_o__wcsicmp(v27, v32) < 0 )
LABEL_61:
      v28 = *(_QWORD **)v7;
    if ( v28 == *(_QWORD **)v7 )
    {
      v8 = a1;
      goto LABEL_64;
    }
    v36 = DOUBLE_N1_0;
    Block_8[0] = *(void **)&DOUBLE_N1_0;
    v37 = -1;
    LODWORD(Block_8[1]) = 0xFFFF;
    v38 = -1;
    v39 = 0;
    BYTE4(Block_8[1]) = 0;
    v65 = 0LL;
    v40 = v28[8];
    v41 = v28[9];
    v42 = v40 + 17;
    while ( v40 != v41 )
    {
      if ( !v61 && *(_QWORD *)(v42 + 7) )
      {
        *(_OWORD *)Block_8 = *(_OWORD *)(v40 + 8);
        v65 = *(_QWORD *)(v40 + 24);
LABEL_151:
        v36 = *(double *)Block_8;
        v37 = (char)Block_8[1];
        v38 = BYTE1(Block_8[1]);
        v39 = WORD1(Block_8[1]);
        v9 = v65;
        break;
      }
      if ( a5 )
      {
        Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
          (struct Microsoft::Diagnostics::TriggerSettings *)Block_8,
          (const struct Microsoft::Diagnostics::TriggerSettings *)(v42 - 9),
          0);
        v9 = v65;
        v39 = WORD1(Block_8[1]);
        v38 = BYTE1(Block_8[1]);
        v37 = (char)Block_8[1];
        v36 = *(double *)Block_8;
        goto LABEL_91;
      }
      v43 = *(_QWORD *)(a1 + 16);
      if ( v43 )
      {
        if ( *(_QWORD *)v40 == v43 )
        {
          Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
            (struct Microsoft::Diagnostics::TriggerSettings *)Block_8,
            (const struct Microsoft::Diagnostics::TriggerSettings *)(v40 + 8),
            0);
          goto LABEL_151;
        }
      }
      else
      {
        v44 = *(_QWORD *)v40;
        v45 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *, __int64))(*a3 + 192LL);
        if ( v45 == Microsoft::Diagnostics::CETWTriggerInst::AppliesToCategory )
        {
          if ( v44 && (v44 & a3[65]) == 0 )
            goto LABEL_91;
        }
        else if ( !(unsigned __int8)v45((Microsoft::Diagnostics::CETWTriggerInst *)a3, v44) )
        {
          goto LABEL_91;
        }
        if ( v37 < *(char *)(v42 - 1) )
        {
          v37 = *(_BYTE *)(v42 - 1);
          LOBYTE(Block_8[1]) = v37;
        }
        if ( v38 < *(char *)v42 )
        {
          v38 = *(_BYTE *)v42;
          BYTE1(Block_8[1]) = *(_BYTE *)v42;
        }
        if ( v39 < *(__int16 *)(v42 + 1) )
        {
          v39 = *(_WORD *)(v42 + 1);
          WORD1(Block_8[1]) = v39;
        }
        if ( *(double *)(v42 - 9) > v36 )
        {
          v36 = *(double *)(v42 - 9);
          Block_8[0] = *(void **)&v36;
        }
        if ( !v9 && *(_QWORD *)(v42 + 7) )
        {
          v9 = *(_QWORD *)(v42 + 7);
          v65 = v9;
        }
        if ( *(_BYTE *)(v42 + 3) )
          BYTE4(Block_8[1]) = *(_BYTE *)(v42 + 3);
      }
LABEL_91:
      v40 += 32LL;
      v42 += 32LL;
    }
    v8 = a1;
    v46 = *(_BYTE *)(a1 + 8);
    if ( v46 < v37 && v46 == -1 )
      *(_BYTE *)(a1 + 8) = v37;
    v47 = *(_BYTE *)(a1 + 9);
    if ( v47 < v38 && v47 == -1 )
      *(_BYTE *)(a1 + 9) = v38;
    v48 = *(_WORD *)(a1 + 10);
    if ( v48 < v39 && !v48 )
      *(_WORD *)(a1 + 10) = v39;
    if ( v36 > *(double *)a1 && *(double *)a1 == -1.0 )
      *(double *)a1 = v36;
    if ( !*(_QWORD *)(a1 + 16) && v9 )
      *(_QWORD *)(a1 + 16) = v9;
    v7 = a2;
    v6 = a3;
    v5 = a4;
    v9 = 0LL;
    if ( BYTE4(Block_8[1]) )
      *(_BYTE *)(a1 + 12) = BYTE4(Block_8[1]);
LABEL_64:
    v26 = v61 + 1;
    v61 = v26;
  }
  while ( v26 < 3 );
  if ( *(_BYTE *)(v8 + 8) == 0xFF )
    *(_BYTE *)(v8 + 8) = 0;
  if ( *(_BYTE *)(v8 + 9) == 0xFF )
    *(_BYTE *)(v8 + 9) = 0;
  if ( !*(_WORD *)(v8 + 10) )
    *(_WORD *)(v8 + 10) = 1;
  if ( *(double *)v8 == -1.0 )
    *(_QWORD *)v8 = 0LL;
  if ( v72 >= 8 )
  {
    v33 = v70[0];
    if ( v72 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(v70[0]);
      JUMPOUT(0x1800ADCEBLL);
    }
    if ( 2 * (v72 + 1) >= 0x1000 )
    {
      if ( ((__int64)v70[0] & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v70[0]);
        JUMPOUT(0x1800ADCF8LL);
      }
      v55 = (void *)*((_QWORD *)v70[0] - 1);
      if ( v55 >= v70[0] )
      {
        _o__invalid_parameter_noinfo_noreturn(v70[0]);
        JUMPOUT(0x1800ADD08LL);
      }
      v56 = (char *)((char *)v70[0] - (char *)v55);
      if ( (void *)((char *)v70[0] - (char *)v55) < (void *)8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v56);
        JUMPOUT(0x1800ADD18LL);
      }
      if ( (unsigned __int64)v56 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v56);
        JUMPOUT(0x1800ADD25LL);
      }
      v33 = (void *)*((_QWORD *)v70[0] - 1);
    }
    operator delete(v33);
  }
  if ( v69 >= 8 )
  {
    v34 = v67[0];
    if ( v69 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(v67[0]);
      JUMPOUT(0x1800ADD34LL);
    }
    if ( 2 * (v69 + 1) >= 0x1000 )
    {
      if ( ((__int64)v67[0] & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v67[0]);
        JUMPOUT(0x1800ADD42LL);
      }
      v57 = (void *)*((_QWORD *)v67[0] - 1);
      if ( v57 >= v67[0] )
      {
        _o__invalid_parameter_noinfo_noreturn(v67[0]);
        JUMPOUT(0x1800ADD52LL);
      }
      v58 = (char *)((char *)v67[0] - (char *)v57);
      if ( (void *)((char *)v67[0] - (char *)v57) < (void *)8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v58);
        JUMPOUT(0x1800ADD62LL);
      }
      if ( (unsigned __int64)v58 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v58);
        JUMPOUT(0x1800ADD6FLL);
      }
      v34 = (void *)*((_QWORD *)v67[0] - 1);
    }
    operator delete(v34);
  }
  return v8;
}
