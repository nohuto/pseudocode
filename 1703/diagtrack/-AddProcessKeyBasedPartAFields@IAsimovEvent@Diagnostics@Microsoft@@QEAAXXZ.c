/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7C4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180032C6C (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800345F4 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800412D0 (-GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800412E0 (-GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004CF60 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18004D058 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Grow@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18004D67C (-Grow@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18004D720 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  Microsoft::Diagnostics::ITriggerInst *v1; // rsi
  _DWORD *v2; // rdi
  int v3; // r12d
  unsigned int v4; // r13d
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  int v7; // ebx
  unsigned int i; // r11d
  int *v9; // r10
  wchar_t *v10; // r9
  signed __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(Microsoft::Diagnostics::ITriggerInst *); // rax
  int ProcessId; // eax
  unsigned __int64 (__fastcall *v16)(Microsoft::Diagnostics::ITriggerInst *); // rax
  __int64 ProcessKey; // rax
  char *v18; // rdx
  const wchar_t **v19; // rax
  const wchar_t *v20; // r14
  unsigned int v21; // esi
  const wchar_t *v22; // r15
  __int64 v23; // r10
  __int64 v24; // rax
  int v25; // r11d
  unsigned int j; // r8d
  wchar_t *v27; // r9
  signed __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // rsi
  const wchar_t *v32; // r8
  unsigned int v33; // ebx
  unsigned int v34; // r10d
  size_t v35; // r11
  unsigned int v36; // r13d
  __int64 v37; // r13
  __int64 v38; // rdx
  const wchar_t *v39; // r9
  __int64 v40; // rcx
  unsigned int *v41; // rcx
  const wchar_t *v42; // r14
  unsigned int v43; // r15d
  _DWORD *v44; // r10
  __int64 v45; // rax
  int v46; // r11d
  bool k; // zf
  unsigned int v48; // r8d
  wchar_t *v49; // r9
  __int64 v50; // rsi
  __int64 v51; // rsi
  __int64 v52; // rbx
  const wchar_t *v53; // r8
  __int64 v54; // r13
  __int64 v55; // r10
  size_t v56; // r11
  unsigned int v57; // r15d
  __int64 v58; // r15
  __int64 v59; // rdx
  const wchar_t *v60; // r9
  const wchar_t *v61; // rcx
  __int64 v62; // rcx
  _DWORD *v63; // rcx
  _QWORD *v64; // r14
  unsigned __int64 v65; // rsi
  void **v66; // rax
  unsigned __int64 (__fastcall *v67)(Microsoft::Diagnostics::ITriggerInst *); // rax
  __int64 v68; // rax
  int v69; // r13d
  int v70; // r10d
  _DWORD *v71; // r9
  __int64 v72; // rax
  int v73; // esi
  int m; // ebx
  char *v75; // r11
  wchar_t *v76; // r8
  signed __int64 v77; // r8
  __int64 v78; // rdx
  __int128 v79; // xmm7
  int v80; // ebx
  unsigned int v81; // r15d
  _DWORD *v82; // rdx
  __int64 v83; // rax
  int v84; // esi
  int n; // r10d
  char *v86; // r9
  wchar_t *v87; // r8
  signed __int64 v88; // r8
  __int64 v89; // r11
  __int128 v90; // xmm6
  unsigned int v91; // edx
  unsigned int v92; // ebx
  __int64 v93; // r9
  const wchar_t *v94; // r15
  __int64 v95; // rsi
  __int64 v96; // r10
  unsigned int v97; // r14d
  _BYTE *v98; // rcx
  __int64 v99; // r11
  const wchar_t *v100; // rdx
  const wchar_t *v101; // r8
  const wchar_t *v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // rcx
  _DWORD *v105; // rcx
  int v106; // r8d
  _DWORD *v107; // rbx
  __int64 v108; // rax
  int v109; // r13d
  unsigned int ii; // r14d
  char *v111; // rsi
  int v112; // r13d
  _DWORD *v113; // r14
  __int64 v114; // rax
  int v115; // r15d
  int jj; // esi
  char *v117; // rbx
  __int128 v118; // xmm6
  unsigned int v119; // ebx
  __int64 v120; // r15
  const wchar_t *v121; // r14
  __int64 v122; // rbx
  unsigned int v123; // esi
  __int64 v124; // r9
  __int64 v125; // rdx
  const wchar_t *v126; // r8
  const wchar_t *v127; // r10
  const wchar_t *v128; // r10
  __int64 v129; // rdx
  __int64 v130; // rcx
  _DWORD *v131; // rcx
  _DWORD *v132; // rbx
  __int64 v133; // rax
  int v134; // r15d
  int kk; // r14d
  char *v136; // rsi
  signed __int64 v137; // r9
  __int64 v138; // rbx
  unsigned int NewCapacity; // ebx
  unsigned int v140; // ebx
  unsigned int v141; // ebx
  unsigned __int64 v142; // rax
  void **v143; // rcx
  void **v144; // rax
  std::_Ref_count_base *v145; // rbx
  __m128i v146; // xmm6
  Microsoft::Diagnostics::CWideStringStream *v147; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  void **v149; // r11
  __int64 v150; // rax
  void **v151; // r11
  __int64 v152; // rax
  void **v153; // rax
  __int64 v154; // rcx
  void *Src; // [rsp+28h] [rbp-E0h]
  int Srca; // [rsp+28h] [rbp-E0h]
  int v157; // [rsp+30h] [rbp-D8h]
  int v158[2]; // [rsp+38h] [rbp-D0h]
  int v159; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v160; // [rsp+4Ch] [rbp-BCh]
  int v161[2]; // [rsp+50h] [rbp-B8h]
  __int64 v162; // [rsp+58h] [rbp-B0h]
  __int64 v163; // [rsp+68h] [rbp-A0h]
  __int128 v164; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v165; // [rsp+88h] [rbp-80h]
  int v166; // [rsp+8Ch] [rbp-7Ch] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v167; // [rsp+90h] [rbp-78h]
  size_t v168; // [rsp+98h] [rbp-70h]
  int v169[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v170[2]; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t **v171; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v172; // [rsp+D0h] [rbp-38h]
  __int128 v173; // [rsp+D8h] [rbp-30h]
  int v174; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v175; // [rsp+F0h] [rbp-18h]
  __int128 v176; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v177; // [rsp+108h] [rbp+0h]
  __int64 v178[2]; // [rsp+118h] [rbp+10h] BYREF
  int v179[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v180; // [rsp+130h] [rbp+28h]
  int v181[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v182; // [rsp+140h] [rbp+38h]
  __int64 v183[2]; // [rsp+148h] [rbp+40h] BYREF
  int v184[4]; // [rsp+158h] [rbp+50h] BYREF
  int v185[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v186; // [rsp+170h] [rbp+68h]
  __int64 v187[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v188[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v189[2]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v190[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v191[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v192[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v193[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v194; // [rsp+1E0h] [rbp+D8h]
  __int64 v195; // [rsp+1E8h] [rbp+E0h]
  unsigned __int64 v196; // [rsp+1F0h] [rbp+E8h]
  int v197[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v198[4]; // [rsp+208h] [rbp+100h] BYREF
  int v199[4]; // [rsp+218h] [rbp+110h] BYREF
  int v200[4]; // [rsp+228h] [rbp+120h] BYREF
  __int128 v201; // [rsp+238h] [rbp+130h] BYREF
  __int128 v202; // [rsp+248h] [rbp+140h] BYREF
  int v203[4]; // [rsp+258h] [rbp+150h] BYREF
  int v204[4]; // [rsp+268h] [rbp+160h] BYREF
  int v205; // [rsp+278h] [rbp+170h] BYREF
  char v206[16]; // [rsp+288h] [rbp+180h] BYREF
  char v207[16]; // [rsp+298h] [rbp+190h] BYREF
  int v208; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v209[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v210; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v211; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v212; // [rsp+2E8h] [rbp+1E0h] BYREF
  void *v213[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  unsigned __int64 v214; // [rsp+308h] [rbp+200h]
  unsigned __int64 v215; // [rsp+310h] [rbp+208h]
  void *v216[6]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A0h] [rbp+298h]

  v195 = -2LL;
  v1 = this;
  v167 = this;
  v2 = (_DWORD *)((char *)this + 8);
  v3 = 0;
  v4 = 0;
  v160 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v5 = *(_QWORD *)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) >= 0xFEu )
    {
      v6 = (2 * (unsigned __int64)(*(_DWORD *)(v5 + 4) & 0xFFFFFF) + 15) >> 2;
      v7 = *(_DWORD *)(v5 + 8);
      if ( (_DWORD)v6 != v7 )
      {
        for ( i = *(_DWORD *)(v5 + 4LL * (unsigned int)v6); ; i = *v9 )
        {
          v9 = (int *)(v5 + 4LL * i);
          if ( *((_BYTE *)v9 + 7) != 0xFD )
          {
            v10 = (wchar_t *)(v9 + 3);
            if ( (v9[1] & 0xFFFFFF) == 1LL )
            {
              if ( v10 == L"a" )
              {
LABEL_11:
                v4 = i;
                v160 = i;
                break;
              }
              v11 = (char *)v10 - (char *)L"a";
              v12 = 0LL;
              while ( *(wchar_t *)((char *)L"a" + v11 + v12 * 2) == aA_0[v12] )
              {
                if ( ++v12 == 1 )
                  goto LABEL_11;
              }
            }
          }
          if ( i == v7 )
            break;
        }
      }
    }
  }
  *(_QWORD *)&v173 = (char *)this + 8;
  DWORD2(v173) = v4;
  if ( !v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x209,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      (unsigned int)Src);
    goto LABEL_215;
  }
  v214 = 0LL;
  v215 = 7LL;
  LOWORD(v213[0]) = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C518 + 1, 0LL, 0LL) )
    goto LABEL_84;
  v13 = *((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
  v14 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 72LL);
  if ( v14 == Microsoft::Diagnostics::ITriggerInst::GetProcessId )
    ProcessId = Microsoft::Diagnostics::ITriggerInst::GetProcessId(this);
  else
    ProcessId = v14(this);
  v174 = ProcessId;
  v16 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v1 + 80LL);
  if ( v16 == Microsoft::Diagnostics::ITriggerInst::GetProcessKey )
    ProcessKey = Microsoft::Diagnostics::ITriggerInst::GetProcessKey(v1);
  else
    ProcessKey = v16(v1);
  v175 = ProcessKey;
  Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v13, &v171, (__int64)&v174);
  v19 = v171;
  if ( v171 )
  {
    if ( (unsigned __int64)v171[3] >= 8 )
    {
      v20 = *v171;
LABEL_21:
      v21 = 0;
      v22 = L"appId";
      if ( v2[2] )
      {
        v23 = *(_QWORD *)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v4 + 7) >= 0xFEu )
        {
          v24 = v4 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v23 + 4LL * v4 + 4) & 0xFFFFFF) + 15) >> 2);
          v25 = *(_DWORD *)(v23 + 4LL * v4 + 8);
          if ( (_DWORD)v24 != v25 )
          {
            for ( j = *(_DWORD *)(v23 + 4 * v24); ; j = *(_DWORD *)v18 )
            {
              v18 = (char *)(v23 + 4LL * j);
              if ( v18[7] != -3 )
              {
                v27 = (wchar_t *)(v18 + 12);
                if ( (*((_DWORD *)v18 + 1) & 0xFFFFFF) == 5LL )
                {
                  if ( v27 == L"appId" )
                  {
LABEL_217:
                    v21 = j;
                    break;
                  }
                  v28 = (char *)v27 - (char *)L"appId";
                  v29 = 0LL;
                  while ( *(wchar_t *)((char *)L"appId" + v28 + v29 * 2) == aAppid_1[v29] )
                  {
                    if ( ++v29 == 5 )
                      goto LABEL_217;
                  }
                }
              }
              if ( j == v25 )
                break;
            }
          }
        }
      }
      if ( !v21 )
      {
        v30 = -1LL;
        do
          ++v30;
        while ( v20[v30] );
        v31 = (unsigned int)(2 * v30);
        if ( !v2[2] )
        {
          *(_QWORD *)v179 = 0LL;
          v180 = 0LL;
          JsonBuilder::CreateValue((int)v2, (int)v179, 255, 0, 0LL);
        }
        v163 = 4LL * v4;
        v32 = *(const wchar_t **)v2;
        v168 = (size_t)v32;
        if ( *((_BYTE *)v32 + v163 + 7) < 0xFEu )
          __int2c();
        if ( (unsigned int)v31 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v33 = v2[2];
        v165 = v33;
        v34 = v33 + 6;
        v161[0] = v33 + 6;
        v35 = (unsigned int)v31;
        v162 = (unsigned int)v31;
        v36 = v33 + 6 + ((unsigned __int64)(v31 + 3) >> 2);
        if ( v36 <= v33 )
          std::_Xlength_error("JsonBuilder - too much data");
        if ( v2[3] < v36 )
        {
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v36, (unsigned int)v18);
          *(_QWORD *)v2 = JsonInternal::PodVectorBase::Reallocate(*(void **)v2, 4LL * NewCapacity);
          v2[3] = NewCapacity;
          v33 = v165;
          v32 = (const wchar_t *)v168;
          v34 = v161[0];
          v35 = v162;
        }
        v2[2] = v36;
        v37 = 2LL * v33;
        v38 = v37 * 2 + *(_QWORD *)v2;
        *(_DWORD *)v38 = 0;
        *(_DWORD *)(v38 + 4) &= 0xFF000005;
        *(_DWORD *)(v38 + 4) |= 5u;
        *(_BYTE *)(v38 + 7) = -11;
        v39 = *(const wchar_t **)v2;
        if ( v32 != *(const wchar_t **)v2 && v32 < L"appId" && L"appId" < &v32[v37] )
          v22 = (wchar_t *)((char *)L"appId" + (char *)v39 - (char *)v32);
        *(_QWORD *)(v38 + 12) = *(_QWORD *)v22;
        *(_WORD *)(v38 + 20) = v22[4];
        *(_DWORD *)(v38 + 8) = v31;
        if ( v20 )
        {
          if ( v32 != v39 && v32 < v20 && v20 < &v32[v37] )
            v20 = (const wchar_t *)((char *)v20 + (char *)v39 - (char *)v32);
          memcpy_0((void *)(*(_QWORD *)v2 + 4LL * v34), v20, v35);
        }
        v40 = *(unsigned int *)(v163 + *(_QWORD *)v2 + 8);
        *(_DWORD *)(v163 + *(_QWORD *)v2 + 8) = v33;
        v18 = *(char **)v2;
        v41 = (unsigned int *)(*(_QWORD *)v2 + 4 * v40);
        *(_DWORD *)(*(_QWORD *)v2 + 4LL * v33) = *v41;
        *v41 = v33;
        v4 = v160;
      }
      v42 = (const wchar_t *)(v171 + 4);
      if ( (unsigned __int64)v171[7] >= 8 )
        v42 = *(const wchar_t **)v42;
      v43 = 0;
      if ( v2[2] )
      {
        v44 = *(_DWORD **)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v4 + 7) >= 0xFEu )
        {
          v45 = v4 + (unsigned int)((2 * (unsigned __int64)(v44[v4 + 1] & 0xFFFFFF) + 15) >> 2);
          v46 = v44[v4 + 2];
          for ( k = (_DWORD)v45 == v46; !k; k = v48 == v46 )
          {
            v48 = v44[v45];
            v45 = v48;
            if ( HIBYTE(v44[v48 + 1]) != 0xFD )
            {
              v49 = (wchar_t *)&v44[v48 + 3];
              if ( (v44[v48 + 1] & 0xFFFFFF) == 6LL )
              {
                if ( v49 == L"appVer" )
                {
LABEL_221:
                  v43 = v48;
                  break;
                }
                v137 = (char *)v49 - (char *)L"appVer";
                v138 = 0LL;
                while ( 1 )
                {
                  LODWORD(v18) = *(wchar_t *)((char *)L"appVer" + v137 + v138 * 2);
                  if ( (_WORD)v18 != aAppver[v138] )
                    break;
                  if ( ++v138 == 6 )
                    goto LABEL_221;
                }
              }
            }
          }
        }
      }
      if ( !v43 )
      {
        v50 = -1LL;
        do
          ++v50;
        while ( v42[v50] );
        v51 = (unsigned int)(2 * v50);
        if ( !v2[2] )
        {
          *(_QWORD *)v181 = 0LL;
          v182 = 0LL;
          JsonBuilder::CreateValue((int)v2, (int)v181, 255, 0, 0LL);
        }
        v52 = 4LL * v4;
        v162 = v52;
        v53 = *(const wchar_t **)v2;
        v163 = (__int64)v53;
        if ( *((_BYTE *)v53 + v52 + 7) < 0xFEu )
          __int2c();
        if ( (unsigned int)v51 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v54 = (unsigned int)v2[2];
        v55 = (unsigned int)(v54 + 6);
        v56 = (unsigned int)v51;
        v168 = (unsigned int)v51;
        v57 = v55 + ((unsigned __int64)(v51 + 3) >> 2);
        if ( v57 <= (unsigned int)v54 )
          std::_Xlength_error("JsonBuilder - too much data");
        if ( v2[3] < v57 )
        {
          v140 = JsonInternal::PodVectorBase::GetNewCapacity(v57, (unsigned int)v18);
          *(_QWORD *)v2 = JsonInternal::PodVectorBase::Reallocate(*(void **)v2, 4LL * v140);
          v2[3] = v140;
          v53 = (const wchar_t *)v163;
          v52 = v162;
          v55 = (unsigned int)(v54 + 6);
          v56 = v168;
        }
        v2[2] = v57;
        v58 = 2 * v54;
        v59 = 4 * v54 + *(_QWORD *)v2;
        *(_DWORD *)v59 = 0;
        *(_DWORD *)(v59 + 4) &= 0xFF000006;
        *(_DWORD *)(v59 + 4) |= 6u;
        *(_BYTE *)(v59 + 7) = -11;
        v60 = *(const wchar_t **)v2;
        v61 = L"appVer";
        if ( v53 != *(const wchar_t **)v2 && v53 < L"appVer" && L"appVer" < &v53[v58] )
          v61 = (wchar_t *)((char *)L"appVer" + (char *)v60 - (char *)v53);
        *(_QWORD *)(v59 + 12) = *(_QWORD *)v61;
        *(_DWORD *)(v59 + 20) = *((_DWORD *)v61 + 2);
        *(_DWORD *)(v59 + 8) = v51;
        if ( v42 )
        {
          if ( v53 != v60 && v53 < v42 && v42 < &v53[v58] )
            v42 = (const wchar_t *)((char *)v42 + (char *)v60 - (char *)v53);
          memcpy_0((void *)(*(_QWORD *)v2 + 4 * v55), v42, v56);
        }
        v62 = *(unsigned int *)(v52 + *(_QWORD *)v2 + 8);
        *(_DWORD *)(v52 + *(_QWORD *)v2 + 8) = v54;
        v63 = (_DWORD *)(*(_QWORD *)v2 + 4 * v62);
        *(_DWORD *)(v58 * 2 + *(_QWORD *)v2) = *v63;
        *v63 = v54;
      }
      v64 = v171 + 8;
      if ( v213 == (void **)(v171 + 8) )
        goto LABEL_80;
      v65 = (unsigned __int64)v171[10];
      v196 = v65;
      if ( v65 == -1LL )
      {
        v65 = -1LL;
      }
      else if ( !v65 )
      {
        v214 = 0LL;
        if ( v215 >= 8 )
          v66 = (void **)v213[0];
        else
          v66 = v213;
        *(_WORD *)v66 = 0;
LABEL_80:
        v1 = v167;
        goto LABEL_81;
      }
      v142 = v215;
      if ( v215 < v65 )
      {
        std::wstring::_Copy((const void **)v213, v65);
        v142 = v215;
      }
      if ( v64[3] >= 8uLL )
        v64 = (_QWORD *)*v64;
      v143 = v213;
      if ( v142 >= 8 )
        v143 = (void **)v213[0];
      memcpy_0(v143, v64, 2 * v65);
      v214 = v65;
      v144 = v213;
      if ( v215 >= 8 )
        v144 = (void **)v213[0];
      *((_WORD *)v144 + v65) = 0;
      goto LABEL_80;
    }
LABEL_215:
    v20 = (const wchar_t *)v19;
    goto LABEL_21;
  }
LABEL_81:
  if ( v172 && _InterlockedExchangeAdd((volatile signed __int32 *)v172 + 2, 0xFFFFFFFF) == 1 )
  {
    v145 = v172;
    (**(void (__fastcall ***)(std::_Ref_count_base *))v172)(v172);
    std::_Ref_count_base::_Decwref(v145);
  }
LABEL_84:
  v67 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v1 + 80LL);
  if ( v67 == Microsoft::Diagnostics::ITriggerInst::GetProcessKey )
    v68 = Microsoft::Diagnostics::ITriggerInst::GetProcessKey(v1);
  else
    v68 = v67(v1);
  v69 = v68;
  LOWORD(v159) = HIWORD(v68);
  *(_OWORD *)v197 = v173;
  v70 = 0;
  if ( v2[2] )
  {
    v71 = *(_DWORD **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v160 + 7) >= 0xFEu )
    {
      v72 = v160 + (unsigned int)((2 * (unsigned __int64)(v71[v160 + 1] & 0xFFFFFF) + 15) >> 2);
      v73 = v71[v160 + 2];
      if ( (_DWORD)v72 != v73 )
      {
        for ( m = v71[v72]; ; m = *(_DWORD *)v75 )
        {
          v75 = (char *)&v71[m];
          if ( v75[7] != -3 )
          {
            v76 = (wchar_t *)(v75 + 12);
            if ( (*((_DWORD *)v75 + 1) & 0xFFFFFF) == 3LL )
            {
              if ( v76 == L"ext" )
              {
LABEL_96:
                v70 = m;
                break;
              }
              v77 = (char *)v76 - (char *)L"ext";
              v78 = 0LL;
              while ( *(wchar_t *)((char *)L"ext" + v77 + v78 * 2) == aExt[v78] )
              {
                if ( ++v78 == 3 )
                  goto LABEL_96;
              }
            }
          }
          if ( m == v73 )
            break;
        }
      }
    }
  }
  *(_QWORD *)&v173 = v2;
  DWORD2(v173) = v70;
  v79 = v173;
  v177 = v173;
  if ( !v70 )
  {
    v170[0] = (__int64)L"ext";
    v170[1] = 3LL;
    JsonBuilder::AddValue((int)v2, (int)v198, 0, (int)v197, (__int64)v170, 255, 0, 0LL);
    v79 = *(_OWORD *)v198;
    v177 = *(_OWORD *)v198;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v198, 8)) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x281,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        (int)Src);
      __debugbreak();
    }
  }
  *(_OWORD *)v199 = v79;
  v162 = v79;
  if ( (_DWORD *)v79 != v2 )
    __int2c();
  v80 = 0;
  v81 = DWORD2(v177);
  if ( v2[2] )
  {
    v82 = *(_DWORD **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * DWORD2(v177) + 7) >= 0xFEu )
    {
      v83 = DWORD2(v177) + (unsigned int)((2 * (unsigned __int64)(v82[DWORD2(v177) + 1] & 0xFFFFFF) + 15) >> 2);
      v84 = v82[DWORD2(v177) + 2];
      if ( (_DWORD)v83 != v84 )
      {
        for ( n = v82[v83]; ; n = *(_DWORD *)v86 )
        {
          v86 = (char *)&v82[n];
          if ( v86[7] != -3 )
          {
            v87 = (wchar_t *)(v86 + 12);
            if ( (*((_DWORD *)v86 + 1) & 0xFFFFFF) == 3LL )
            {
              if ( v87 == L"app" )
              {
LABEL_184:
                v80 = n;
                break;
              }
              v88 = (char *)v87 - (char *)L"app";
              v89 = 0LL;
              while ( *(wchar_t *)((char *)L"app" + v88 + v89 * 2) == aApp[v89] )
              {
                if ( ++v89 == 3 )
                  goto LABEL_184;
              }
            }
          }
          if ( n == v84 )
            break;
        }
      }
    }
  }
  v170[0] = (__int64)v2;
  LODWORD(v170[1]) = v80;
  v90 = *(_OWORD *)v170;
  *(_OWORD *)v169 = *(_OWORD *)v170;
  if ( !v80 )
  {
    v183[0] = (__int64)L"app";
    v183[1] = 3LL;
    JsonBuilder::AddValue((int)v2, (int)v184, 0, (int)v199, (__int64)v183, 255, 0, 0LL);
    v90 = *(_OWORD *)v184;
    *(_OWORD *)v169 = *(_OWORD *)v184;
    v92 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v184, 8));
    if ( !v92 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x281,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        (int)Src);
      __debugbreak();
    }
    if ( *(_DWORD **)v184 != v2 )
      __int2c();
    if ( !v2[2] )
    {
      *(_QWORD *)v185 = 0LL;
      v186 = 0LL;
      JsonBuilder::CreateValue((int)v2, (int)v185, 255, 0, 0LL);
    }
    v93 = 4LL * v92;
    v163 = v93;
    v94 = *(const wchar_t **)v2;
    if ( *(_BYTE *)(v93 + *(_QWORD *)v2 + 7) < 0xFEu )
      __int2c();
    v95 = (unsigned int)v2[2];
    v96 = (unsigned int)(v95 + 5);
    v97 = v95 + 7;
    if ( (int)v95 + 7 < (unsigned int)v95 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v2[3] < v97 )
    {
      v141 = JsonInternal::PodVectorBase::GetNewCapacity(v97, v91);
      *(_QWORD *)v2 = JsonInternal::PodVectorBase::Reallocate(*(void **)v2, 4LL * v141);
      v2[3] = v141;
      v93 = v163;
      v96 = (unsigned int)(v95 + 5);
    }
    v2[2] = v97;
    v98 = *(_BYTE **)v2;
    v99 = 4 * v95;
    *(_DWORD *)&v98[v99] = 0;
    *(_DWORD *)&v98[v99 + 4] &= 0xFF000003;
    *(_DWORD *)&v98[v99 + 4] |= 3u;
    v98[v99 + 7] = -11;
    v100 = L"ver";
    v101 = *(const wchar_t **)v2;
    if ( v94 != *(const wchar_t **)v2 && v94 < L"ver" && L"ver" < &v94[(unsigned __int64)v99 / 2] )
      v100 = (wchar_t *)((char *)L"ver" + (char *)v101 - (char *)v94);
    *(_DWORD *)&v98[v99 + 12] = *(_DWORD *)v100;
    *(_WORD *)&v98[v99 + 16] = v100[2];
    *(_DWORD *)&v98[v99 + 8] = 6;
    v102 = L"1.1";
    if ( v94 != v101 && v94 < L"1.1" && L"1.1" < &v94[(unsigned __int64)v99 / 2] )
      v102 = (wchar_t *)((char *)L"1.1" + (char *)v101 - (char *)v94);
    v103 = *(_QWORD *)v2 + 4 * v96;
    *(_DWORD *)v103 = *(_DWORD *)v102;
    *(_WORD *)(v103 + 4) = v102[2];
    v104 = *(unsigned int *)(v93 + *(_QWORD *)v2 + 8);
    *(_DWORD *)(v93 + *(_QWORD *)v2 + 8) = v95;
    v105 = (_DWORD *)(*(_QWORD *)v2 + 4 * v104);
    *(_DWORD *)(v99 + *(_QWORD *)v2) = *v105;
    *v105 = v95;
    v81 = DWORD2(v177);
  }
  v166 = v69;
  *(_OWORD *)v200 = v90;
  if ( (_DWORD *)v90 != v2 )
    __int2c();
  v106 = 0;
  v161[0] = 0;
  if ( v2[2] )
  {
    v107 = *(_DWORD **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * (unsigned int)v169[2] + 7) >= 0xFEu )
    {
      v108 = v169[2] + (unsigned int)((2 * (unsigned __int64)(v107[v169[2] + 1] & 0xFFFFFF) + 15) >> 2);
      v109 = v107[v169[2] + 2];
      if ( (_DWORD)v108 != v109 )
      {
        for ( ii = v107[v108]; ; ii = *(_DWORD *)v111 )
        {
          v111 = (char *)&v107[ii];
          if ( v111[7] != -3
            && (*((_DWORD *)v111 + 1) & 0xFFFFFF) == 4LL
            && !(unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                                v111 + 12,
                                L"asId",
                                4LL) )
          {
            break;
          }
          if ( ii == v109 )
          {
            v106 = v161[0];
            goto LABEL_134;
          }
        }
        v106 = ii;
      }
    }
  }
LABEL_134:
  if ( !v106 )
  {
    v187[0] = (__int64)L"asId";
    v187[1] = 4LL;
    JsonBuilder::AddValue((int)v2, (int)&v205, 0, (int)v200, (__int64)v187, 246, 4, &v166);
  }
  if ( v214 )
  {
    v188[0] = L"expId";
    v188[1] = 5LL;
    JsonBuilder::find<>(v2, &v176, v169, v188, Src, v157, *(_QWORD *)v158);
    if ( DWORD2(v176) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v176 + 4LL * DWORD2(v176) + 7) == 0xF5 )
      {
        v146 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v206);
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v216);
        v147 = Microsoft::Diagnostics::CWideStringStream::operator<<(
                 (Microsoft::Diagnostics::CWideStringStream *)v216,
                 (const unsigned __int16 *)v213);
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(v147, L",", 1uLL);
        Microsoft::Diagnostics::CWideStringStream::AppendString(
          appended,
          (unsigned __int16 *)v146.m128i_i64[0],
          _mm_srli_si128(v146, 8).m128i_u64[0]);
        v201 = v176;
        JsonBuilder::erase(v2, v207, &v201);
        v149 = v216;
        if ( v216[3] >= (void *)8 )
          v149 = (void **)v216[0];
        v189[0] = (__int64)L"expId";
        v189[1] = 5LL;
        v150 = -1LL;
        do
          ++v150;
        while ( *((_WORD *)v149 + v150) );
        JsonBuilder::AddValue((int)v2, (int)&v208, 0, (int)v169, (__int64)v189, 245, 2 * v150, v149);
        std::wstring::_Tidy_deallocate_only((__int64)v216);
      }
      else
      {
        v202 = v176;
        JsonBuilder::erase(v2, v209, &v202);
        v151 = v213;
        if ( v215 >= 8 )
          v151 = (void **)v213[0];
        v190[0] = (__int64)L"expId";
        v190[1] = 5LL;
        v152 = -1LL;
        do
          ++v152;
        while ( *((_WORD *)v151 + v152) );
        JsonBuilder::AddValue((int)v2, (int)&v210, 0, (int)v169, (__int64)v190, 245, 2 * v152, v151);
      }
    }
    else
    {
      v153 = v213;
      if ( v215 >= 8 )
        v153 = (void **)v213[0];
      *(_QWORD *)&v164 = L"expId";
      *((_QWORD *)&v164 + 1) = 5LL;
      v154 = -1LL;
      do
        ++v154;
      while ( *((_WORD *)v153 + v154) );
      JsonBuilder::AddValue((int)v2, (int)&v211, 0, (int)v169, (__int64)&v164, 245, 2 * v154, v153);
    }
  }
  *(_OWORD *)v203 = v79;
  if ( (_DWORD *)v162 != v2 )
    __int2c();
  v112 = 0;
  if ( v2[2] )
  {
    v113 = *(_DWORD **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v81 + 7) >= 0xFEu )
    {
      v114 = v81 + (unsigned int)((2 * (unsigned __int64)(v113[v81 + 1] & 0xFFFFFF) + 15) >> 2);
      v115 = v113[v81 + 2];
      if ( (_DWORD)v114 != v115 )
      {
        for ( jj = v113[v114]; ; jj = *(_DWORD *)v117 )
        {
          v117 = (char *)&v113[jj];
          if ( v117[7] != -3
            && (*((_DWORD *)v117 + 1) & 0xFFFFFF) == 2LL
            && !(unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                                v117 + 12,
                                L"os",
                                2LL) )
          {
            break;
          }
          if ( jj == v115 )
            goto LABEL_147;
        }
        v112 = jj;
      }
    }
  }
LABEL_147:
  *(_QWORD *)&v164 = v2;
  DWORD2(v164) = v112;
  v118 = v164;
  if ( !v112 )
  {
    v191[0] = (__int64)L"os";
    v191[1] = 2LL;
    JsonBuilder::AddValue((int)v2, (int)v192, 0, (int)v203, (__int64)v191, 255, 0, 0LL);
    v118 = *(_OWORD *)v192;
    v164 = *(_OWORD *)v192;
    v119 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v192, 8));
    if ( !v119 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x281,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        Srca);
      __debugbreak();
    }
    if ( *(_DWORD **)v192 != v2 )
      __int2c();
    if ( !v2[2] )
    {
      *(_QWORD *)v193 = 0LL;
      v194 = 0LL;
      JsonBuilder::CreateValue((int)v2, (int)v193, 255, 0, 0LL);
    }
    v120 = 4LL * v119;
    v121 = *(const wchar_t **)v2;
    if ( *(_BYTE *)(v120 + *(_QWORD *)v2 + 7) < 0xFEu )
      __int2c();
    v122 = (unsigned int)v2[2];
    v123 = v122 + 7;
    if ( (int)v122 + 7 < (unsigned int)v122 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v2[3] < v123 )
      JsonInternal::PodVector<unsigned int>::Grow(v2, v123);
    v2[2] = v123;
    v124 = 2 * v122;
    v125 = 4 * v122 + *(_QWORD *)v2;
    *(_DWORD *)v125 = 0;
    *(_DWORD *)(v125 + 4) &= 0xFF000003;
    *(_DWORD *)(v125 + 4) |= 3u;
    *(_BYTE *)(v125 + 7) = -11;
    v126 = *(const wchar_t **)v2;
    v127 = L"ver";
    if ( v121 != *(const wchar_t **)v2 && v121 < L"ver" && L"ver" < &v121[v124] )
      v127 = (wchar_t *)((char *)L"ver" + (char *)v126 - (char *)v121);
    *(_DWORD *)(v125 + 12) = *(_DWORD *)v127;
    *(_WORD *)(v125 + 16) = v127[2];
    *(_DWORD *)(v125 + 8) = 6;
    v128 = L"1.1";
    if ( v121 != v126 && v121 < L"1.1" && L"1.1" < &v121[v124] )
      v128 = (wchar_t *)((char *)L"1.1" + (char *)v126 - (char *)v121);
    v129 = *(_QWORD *)v2 + 4LL * (unsigned int)(v122 + 5);
    *(_DWORD *)v129 = *(_DWORD *)v128;
    *(_WORD *)(v129 + 4) = v128[2];
    v130 = *(unsigned int *)(v120 + *(_QWORD *)v2 + 8);
    *(_DWORD *)(v120 + *(_QWORD *)v2 + 8) = v122;
    v131 = (_DWORD *)(*(_QWORD *)v2 + 4 * v130);
    *(_DWORD *)(v124 * 2 + *(_QWORD *)v2) = *v131;
    *v131 = v122;
  }
  *(_OWORD *)v204 = v118;
  if ( (_DWORD *)v118 != v2 )
    __int2c();
  if ( v2[2] )
  {
    v132 = *(_DWORD **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * DWORD2(v164) + 7) >= 0xFEu )
    {
      v133 = DWORD2(v164) + (unsigned int)((2 * (unsigned __int64)(v132[DWORD2(v164) + 1] & 0xFFFFFF) + 15) >> 2);
      v134 = v132[DWORD2(v164) + 2];
      if ( (_DWORD)v133 != v134 )
      {
        for ( kk = v132[v133]; ; kk = *(_DWORD *)v136 )
        {
          v136 = (char *)&v132[kk];
          if ( v136[7] != -3
            && (*((_DWORD *)v136 + 1) & 0xFFFFFF) == 6LL
            && !(unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                                v136 + 12,
                                L"bootId",
                                6LL) )
          {
            break;
          }
          if ( kk == v134 )
            goto LABEL_170;
        }
        v3 = kk;
      }
    }
  }
LABEL_170:
  if ( !v3 )
  {
    v178[0] = (__int64)L"bootId";
    v178[1] = 6LL;
    JsonBuilder::AddValue((int)v2, (int)&v212, 0, (int)v204, (__int64)v178, 246, 2, &v159);
  }
  if ( v215 >= 8 )
    std::_Deallocate(v213[0], v215 + 1, 2uLL);
}
