/*
 * XREFs of ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x180051480
 * Callers:
 *     ?UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18002D7B8 (-UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QE.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180027430 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180030EE8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18004DFB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004DFB0.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x180087F00 (-GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x180087F10 (-GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6DA8 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
        RTL_SRWLOCK *a1,
        __int64 a2,
        _QWORD *a3,
        char a4)
{
  __int64 v5; // r13
  signed __int32 Ptr_high; // eax
  signed __int32 v7; // ett
  void *(__fastcall *v8)(__int64); // rdi
  _QWORD *v9; // rsi
  __int64 (__fastcall *v10)(_QWORD *); // rdi
  _QWORD *v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdi
  void **p_Src; // rax
  void **v16; // rdx
  void **v17; // rax
  char *v18; // rdi
  void **v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r14
  void **v22; // rax
  void **v23; // r9
  void **v24; // rax
  unsigned __int64 v25; // r8
  void **v26; // rax
  void **v27; // rax
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // rdi
  void **v30; // rax
  void **v31; // rax
  void **v32; // rax
  unsigned __int64 v33; // r14
  void **v34; // rax
  char *v35; // rdi
  void **v36; // rax
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rsi
  void **v39; // rax
  void **v40; // r9
  void **v41; // rax
  unsigned __int64 v42; // r8
  void **v43; // rax
  void **v44; // rax
  char v45; // r15
  _QWORD *v46; // rdi
  void **v47; // rbx
  unsigned __int64 v48; // rcx
  void **v49; // rdx
  void **v50; // rbx
  RTL_SRWLOCK *v51; // r12
  signed __int32 Ptr; // eax
  signed __int32 v53; // ett
  _QWORD *v54; // rsi
  __int64 v55; // rdi
  __int64 (__fastcall *v56)(_QWORD); // rbx
  char Latency; // al
  double (__fastcall *v58)(_QWORD); // rbx
  char v59; // al
  __int64 v60; // r8
  double v61; // xmm6_8
  __int64 v62; // r9
  __int16 v63; // cx
  char v64; // dl
  _QWORD *v65; // rbx
  _QWORD *v66; // rdi
  char *i; // r15
  __int64 v68; // r14
  bool (__fastcall *v69)(Microsoft::Diagnostics::CETWTrigger *__hidden, unsigned __int64); // r12
  char v70; // al
  unsigned __int8 v71; // al
  unsigned __int8 v72; // al
  char v73; // al
  char v74; // al
  __int16 v75; // ax
  RTL_SRWLOCK *v76; // rsi
  signed __int32 v77; // eax
  signed __int32 v78; // ett
  unsigned int v80; // [rsp+28h] [rbp-E0h]
  __int16 v81; // [rsp+28h] [rbp-E0h]
  char v82; // [rsp+2Bh] [rbp-DDh]
  __int16 v83; // [rsp+2Ch] [rbp-DCh]
  unsigned __int64 v85; // [rsp+38h] [rbp-D0h]
  RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp-C8h]
  _QWORD *v87; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v88; // [rsp+50h] [rbp-B8h]
  __int64 v89; // [rsp+58h] [rbp-B0h]
  RTL_SRWLOCK *v90; // [rsp+60h] [rbp-A8h]
  __int64 v91; // [rsp+68h] [rbp-A0h]
  void **Src; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v93; // [rsp+80h] [rbp-88h]
  unsigned __int64 v94; // [rsp+88h] [rbp-80h]
  void *v95[2]; // [rsp+90h] [rbp-78h] BYREF
  void *v96; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v97; // [rsp+A8h] [rbp-60h]
  void *v98[2]; // [rsp+B0h] [rbp-58h] BYREF
  void *v99; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v100; // [rsp+C8h] [rbp-40h]
  void *v101[4]; // [rsp+D0h] [rbp-38h] BYREF
  void *v102[4]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v103[3]; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v91 = -2LL;
  BYTE2(v80) = a4;
  v88 = a3;
  v5 = a2;
  v89 = a2;
  *(_QWORD *)a2 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a2 + 8) = 0xFFFF;
  *(_BYTE *)(a2 + 12) = 0;
  _m_prefetchw((char *)&a1[85].Ptr + 4);
  Ptr_high = HIDWORD(a1[85].Ptr);
  do
  {
    v7 = Ptr_high;
    Ptr_high = _InterlockedCompareExchange((volatile signed __int32 *)&a1[85].Ptr + 1, Ptr_high, Ptr_high);
  }
  while ( v7 != Ptr_high );
  if ( !Ptr_high )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x6C6,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)0x15,
      v80);
    __debugbreak();
  }
  v97 = 7LL;
  v96 = 0LL;
  LOWORD(v95[0]) = 0;
  v100 = 7LL;
  v99 = 0LL;
  LOWORD(v98[0]) = 0;
  v8 = *(void *(__fastcall **)(__int64))(*a3 + 200LL);
  if ( v8 == Microsoft::Diagnostics::CETWTrigger::GetGroupName )
  {
    v9 = &unk_180176F28;
    if ( a3[47] )
      v9 = (_QWORD *)a3[47];
  }
  else
  {
    v9 = (_QWORD *)v8((__int64)a3);
  }
  v103[0] = 0LL;
  v103[1] = v98;
  v103[2] = v9;
  v10 = *(__int64 (__fastcall **)(_QWORD *))(*a3 + 192LL);
  if ( (char *)v10 == (char *)Microsoft::Diagnostics::CETWTrigger::GetNamespace )
    v11 = a3 + 43;
  else
    v11 = (_QWORD *)v10(a3);
  v12 = 7LL;
  v94 = 7LL;
  v13 = 0LL;
  v93 = 0LL;
  LOWORD(Src) = 0;
  v14 = v9[2] + 2LL;
  if ( v9[2] == 5LL )
    goto LABEL_25;
  if ( v14 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(&Src);
  if ( v14 <= 7 )
  {
    v12 = 7LL;
    v94 = 7LL;
    v13 = 0LL;
    v93 = 0LL;
    LOWORD(Src) = 0;
  }
  else
  {
    std::wstring::_Copy(&Src);
    v12 = v94;
    v13 = v93;
  }
  if ( v14 )
  {
    v93 = 0LL;
    p_Src = (void **)&Src;
    if ( v12 >= 8 )
      p_Src = Src;
    *(_WORD *)p_Src = 0;
    v12 = v94;
    v13 = v93;
  }
  if ( v12 < 8 )
  {
LABEL_25:
    v17 = (void **)&Src;
    v16 = Src;
  }
  else
  {
    v16 = Src;
    v17 = Src;
  }
  v18 = (char *)v17 + 2 * v13;
  v19 = (void **)&Src;
  if ( v12 >= 8 )
    v19 = v16;
  if ( v18 )
  {
    v20 = (v18 - (char *)v19) >> 1;
    if ( v13 < v20 )
      std::wstring::_Xran(&Src);
  }
  else
  {
    v20 = 0LL;
  }
  if ( v13 == -1LL || v13 == -2LL )
    std::wstring::_Xlen(&Src);
  v21 = v13 + 1;
  if ( v13 + 1 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(&Src);
  if ( v12 < v21 )
  {
    std::wstring::_Copy(&Src);
    v12 = v94;
    v13 = v93;
    v16 = Src;
    if ( !v21 )
      goto LABEL_54;
    goto LABEL_43;
  }
  if ( v13 != -1LL )
  {
LABEL_43:
    v23 = (void **)&Src;
    if ( v12 >= 8 )
      v23 = v16;
    v24 = (void **)&Src;
    if ( v12 >= 8 )
      v24 = v16;
    v25 = v13 - v20;
    if ( v25 )
    {
      memmove((char *)v24 + 2 * v20 + 2, (char *)v23 + 2 * v20, 2 * v25);
      v12 = v94;
      v16 = Src;
    }
    v26 = (void **)&Src;
    if ( v12 >= 8 )
      v26 = v16;
    *((_WORD *)v26 + v20) = 91;
    v93 = v21;
    v27 = (void **)&Src;
    if ( v94 >= 8 )
      v27 = Src;
    *((_WORD *)v27 + v21) = 0;
    v12 = v94;
    v13 = v93;
    v16 = Src;
    goto LABEL_54;
  }
  v93 = 0LL;
  v22 = (void **)&Src;
  if ( v12 >= 8 )
    v22 = v16;
  *(_WORD *)v22 = 0;
  v12 = v94;
  v13 = v93;
  v16 = Src;
LABEL_54:
  v28 = -1LL;
  if ( v9[2] != -1LL )
    v28 = v9[2];
  if ( -1LL - v13 <= v28 )
    std::wstring::_Xlen(&Src);
  if ( !v28 )
    goto LABEL_75;
  v29 = v13 + v28;
  if ( v13 + v28 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(&Src);
  if ( v12 < v29 )
  {
    std::wstring::_Copy(&Src);
    v12 = v94;
    v13 = v93;
    v16 = Src;
    if ( v29 )
      goto LABEL_68;
LABEL_75:
    v33 = 0LL;
    goto LABEL_76;
  }
  if ( !v29 )
  {
    v93 = 0LL;
    v30 = (void **)&Src;
    if ( v12 >= 8 )
      v30 = v16;
    *(_WORD *)v30 = 0;
    v12 = v94;
    v13 = v93;
    v16 = Src;
    goto LABEL_75;
  }
LABEL_68:
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  v31 = (void **)&Src;
  if ( v12 >= 8 )
    v31 = v16;
  memcpy_0((char *)v31 + 2 * v13, v9, 2 * v28);
  v93 = v29;
  v32 = (void **)&Src;
  if ( v94 >= 8 )
    v32 = Src;
  v33 = 0LL;
  *((_WORD *)v32 + v29) = 0;
  v12 = v94;
  v13 = v93;
  v16 = Src;
LABEL_76:
  v34 = (void **)&Src;
  if ( v12 >= 8 )
    v34 = v16;
  v35 = (char *)v34 + 2 * v13;
  v36 = (void **)&Src;
  if ( v12 >= 8 )
    v36 = v16;
  if ( v35 )
  {
    v37 = (v35 - (char *)v36) >> 1;
    if ( v13 < v37 )
      std::wstring::_Xran(&Src);
  }
  else
  {
    v37 = 0LL;
  }
  if ( v13 == -1LL || v13 == -2LL )
    std::wstring::_Xlen(&Src);
  v38 = v13 + 1;
  if ( v13 + 1 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(&Src);
  if ( v12 >= v38 )
  {
    if ( v13 == -1LL )
    {
      v93 = 0LL;
      v39 = (void **)&Src;
      if ( v12 >= 8 )
        v39 = v16;
      *(_WORD *)v39 = 0;
      goto LABEL_106;
    }
    goto LABEL_95;
  }
  std::wstring::_Copy(&Src);
  v12 = v94;
  v13 = v93;
  v16 = Src;
  if ( v38 )
  {
LABEL_95:
    v40 = (void **)&Src;
    if ( v12 >= 8 )
      v40 = v16;
    v41 = (void **)&Src;
    if ( v12 >= 8 )
      v41 = v16;
    v42 = v13 - v37;
    if ( v42 )
    {
      memmove((char *)v41 + 2 * v37 + 2, (char *)v40 + 2 * v37, 2 * v42);
      v12 = v94;
      v16 = Src;
    }
    v43 = (void **)&Src;
    if ( v12 >= 8 )
      v43 = v16;
    *((_WORD *)v43 + v37) = 93;
    v93 = v38;
    v44 = (void **)&Src;
    if ( v94 >= 8 )
      v44 = Src;
    *((_WORD *)v44 + v38) = 0;
  }
LABEL_106:
  v45 = BYTE2(v80);
  if ( !BYTE2(v80) )
  {
    v46 = a3 + 9;
    v47 = (void **)std::operator+<unsigned short>(v102, (__int64)&Src, a3 + 9);
    if ( v95 != v47 )
    {
      if ( v97 >= 8 )
        operator delete(v95[0]);
      v97 = 7LL;
      v96 = 0LL;
      LOWORD(v95[0]) = 0;
      if ( (unsigned __int64)v47[3] >= 8 )
      {
        v95[0] = *v47;
        *v47 = 0LL;
      }
      else
      {
        std::char_traits<unsigned short>::move(v95, v47, (__int64)v47[2] + 1);
      }
      v96 = v47[2];
      v97 = (unsigned __int64)v47[3];
      v47[3] = (void *)7;
      v47[2] = 0LL;
      *(_WORD *)v47 = 0;
    }
    if ( v102[3] >= (void *)8 )
      operator delete(v102[0]);
    v48 = v11[2];
    if ( v46[2] > v48 )
    {
      if ( v46[3] >= 8uLL )
        v46 = (_QWORD *)*v46;
      if ( *((_WORD *)v46 + v48) == 46 )
      {
        v49 = v95;
        if ( v97 >= 8 )
          v49 = (void **)v95[0];
        *((_WORD *)v49 + v93 + v48) = 58;
      }
    }
    v103[0] = v95;
  }
  v50 = (void **)std::operator+<unsigned short>(v101, (__int64)&Src, v11);
  if ( v98 != v50 )
  {
    if ( v100 >= 8 )
      operator delete(v98[0]);
    v100 = 7LL;
    v99 = 0LL;
    LOWORD(v98[0]) = 0;
    if ( (unsigned __int64)v50[3] >= 8 )
    {
      v98[0] = *v50;
      *v50 = 0LL;
    }
    else
    {
      std::char_traits<unsigned short>::move(v98, v50, (__int64)v50[2] + 1);
    }
    v99 = v50[2];
    v100 = (unsigned __int64)v50[3];
    v50[3] = (void *)7;
    v50[2] = 0LL;
    *(_WORD *)v50 = 0;
  }
  if ( v101[3] >= (void *)8 )
    operator delete(v101[0]);
  if ( v94 >= 8 )
    operator delete(Src);
  v51 = a1;
  v90 = a1 + 47;
  SRWLock = a1 + 47;
  _m_prefetchw(&a1[48]);
  Ptr = (signed __int32)v90[1].Ptr;
  do
  {
    v53 = Ptr;
    Ptr = _InterlockedCompareExchange((volatile signed __int32 *)&a1[48], Ptr, Ptr);
  }
  while ( v53 != Ptr );
  if ( Ptr != GetCurrentThreadId() )
    AcquireSRWLockShared(SRWLock);
  v85 = 0LL;
  v54 = v88;
  do
  {
    v55 = v103[v33];
    if ( v55 )
    {
      if ( v33 == 1 && !v45 )
      {
        if ( *(_BYTE *)(v5 + 8) == 0xFF )
        {
          v56 = *(__int64 (__fastcall **)(_QWORD))(*v54 + 80LL);
          if ( v56 == Microsoft::Diagnostics::ITrigger::GetLatency )
            Latency = Microsoft::Diagnostics::ITrigger::GetLatency(v54);
          else
            Latency = ((__int64 (__fastcall *)(_QWORD *, double (__fastcall *)(_QWORD)))v56)(
                        v54,
                        Microsoft::Diagnostics::ITrigger::GetPersistence);
          *(_BYTE *)(v5 + 8) = Latency;
        }
        if ( *(_BYTE *)(v5 + 9) == 0xFF )
        {
          v58 = *(double (__fastcall **)(_QWORD))(*v54 + 88LL);
          if ( v58 == Microsoft::Diagnostics::ITrigger::GetPersistence )
            Microsoft::Diagnostics::ITrigger::GetPersistence(v54);
          else
            v59 = ((__int64 (__fastcall *)(_QWORD *, double (__fastcall *)(_QWORD)))v58)(
                    v54,
                    Microsoft::Diagnostics::ITrigger::GetPersistence);
          *(_BYTE *)(v5 + 9) = v59;
        }
      }
      std::_Hash<std::_Umap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::lower_bound(
        &v51[49].Ptr,
        &v87,
        v55);
      if ( v87 != v51[49].Ptr )
      {
        v61 = DOUBLE_N1_0;
        LOBYTE(v60) = -1;
        v62 = 255LL;
        v81 = -1;
        v63 = 0;
        v83 = 0;
        v64 = 0;
        v82 = 0;
        v65 = (_QWORD *)v87[6];
        v66 = (_QWORD *)v87[7];
        for ( i = (char *)v65 + 17; ; i += 24 )
        {
          if ( v65 == v66 )
          {
            v5 = v89;
            v73 = *(_BYTE *)(v89 + 8);
            if ( v73 < (char)v60 && v73 == -1 )
              *(_BYTE *)(v89 + 8) = v60;
            v74 = *(_BYTE *)(v5 + 9);
            if ( v74 < (char)v62 && v74 == -1 )
              *(_BYTE *)(v5 + 9) = v62;
            v75 = *(_WORD *)(v5 + 10);
            if ( v75 < v63 && !v75 )
              *(_WORD *)(v5 + 10) = v63;
            if ( v61 > *(double *)v5 && *(double *)v5 == -1.0 )
              *(double *)v5 = v61;
            *(_BYTE *)(v5 + 12) = v64;
            v33 = v85;
            v45 = BYTE2(v80);
            v51 = a1;
            break;
          }
          if ( !BYTE2(v80) )
          {
            v68 = *v65;
            v69 = *(bool (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden, unsigned __int64))(*v54 + 216LL);
            if ( v69 == Microsoft::Diagnostics::CETWTrigger::AppliesToCategory )
            {
              if ( v68 && (v68 & v54[41]) == 0 )
                goto LABEL_172;
            }
            else
            {
              v70 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, __int64))v69)(v54, *v65, v60, v62);
              v60 = HIBYTE(v81);
              v62 = (unsigned __int8)v81;
              if ( !v70 )
              {
                v63 = v83;
                v64 = v82;
                goto LABEL_172;
              }
            }
          }
          v71 = v60;
          if ( (char)v60 < *(i - 1) )
            v71 = *(i - 1);
          v60 = v71;
          HIBYTE(v81) = v71;
          v72 = v62;
          if ( (char)v62 < *i )
            v72 = *i;
          v62 = v72;
          LOBYTE(v81) = v72;
          v63 = v83;
          if ( v83 < *(__int16 *)(i + 1) )
            v63 = *(_WORD *)(i + 1);
          v83 = v63;
          if ( *(double *)(i - 9) > v61 )
            v61 = *(double *)(i - 9);
          v64 = i[3];
          v82 = v64;
LABEL_172:
          v65 += 3;
        }
      }
    }
    v85 = ++v33;
  }
  while ( v33 < 3 );
  v76 = v90;
  if ( *(_BYTE *)(v5 + 8) == 0xFF )
    *(_BYTE *)(v5 + 8) = 0;
  if ( *(_BYTE *)(v5 + 9) == 0xFF )
    *(_BYTE *)(v5 + 9) = 0;
  if ( !*(_WORD *)(v5 + 10) )
    *(_WORD *)(v5 + 10) = 1;
  if ( *(double *)v5 == -1.0 )
    *(_QWORD *)v5 = 0LL;
  _m_prefetchw(&v76[1]);
  v77 = (signed __int32)v76[1].Ptr;
  do
  {
    v78 = v77;
    v77 = _InterlockedCompareExchange((volatile signed __int32 *)&v76[1], v77, v77);
  }
  while ( v78 != v77 );
  if ( v77 != GetCurrentThreadId() )
    ReleaseSRWLockShared(SRWLock);
  if ( v100 >= 8 )
    operator delete(v98[0]);
  v100 = 7LL;
  v99 = 0LL;
  LOWORD(v98[0]) = 0;
  if ( v97 >= 8 )
    operator delete(v95[0]);
  return v5;
}
