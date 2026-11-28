/*
 * XREFs of ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x18002EF10
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001AD6C (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z @ 0x1800FE0F0 (-ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z.c)
 * Callees:
 *     ?GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180023C80 (-GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180023C90 (-GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x18002A710 (-GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     ?GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x18002AD20 (-GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18002EAE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002EAE0.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x18007C690 (-MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUTriggerSettings@23@AEBU42.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  _QWORD *v4; // r12
  __int64 v5; // r15
  __int64 v6; // r13
  void *(__fastcall *v7)(__int64); // rax
  __int64 v8; // rcx
  _QWORD *GroupName; // rax
  _QWORD *v10; // rsi
  __int64 (__fastcall *v11)(__int64); // rax
  __int64 Namespace; // rax
  _QWORD *v13; // r14
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  _WORD *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rbx
  unsigned __int64 v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  char v26; // di
  _QWORD *v27; // rdi
  void **v28; // rbx
  unsigned __int64 v29; // rcx
  void **v30; // rdx
  void **v31; // rbx
  int v32; // ebx
  unsigned __int64 i; // rsi
  _QWORD *v34; // r14
  __int64 **v35; // r15
  __int64 *v36; // rdi
  __int64 *v37; // rbx
  _QWORD *v38; // rcx
  __int64 v39; // rsi
  int v40; // ebx
  double v42; // xmm6_8
  char v43; // r15
  char v44; // r12
  __int16 v45; // r13
  char v46; // r8
  Microsoft::Diagnostics::CScenarioManager *v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rdi
  __int64 v50; // r14
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 (__fastcall *v53)(Microsoft::Diagnostics::CETWTrigger *, __int64); // rax
  __int64 v54; // rdx
  char v55; // al
  char v56; // al
  __int16 v57; // ax
  char (__fastcall *v58)(__int64); // rax
  char Latency; // al
  char (__fastcall *v60)(__int64); // rax
  char Persistence; // al
  _WORD *v62; // rax
  _WORD *v63; // rax
  char v64; // al
  unsigned int v65; // [rsp+20h] [rbp-E0h]
  __int128 v66; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::Diagnostics::CScenarioManager *v67; // [rsp+38h] [rbp-C8h]
  __int64 v68; // [rsp+40h] [rbp-C0h]
  Microsoft::Diagnostics::CETWTrigger *v69; // [rsp+48h] [rbp-B8h]
  __int64 v70; // [rsp+50h] [rbp-B0h]
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h]
  __int64 v72; // [rsp+60h] [rbp-A0h]
  __int64 v73; // [rsp+68h] [rbp-98h]
  _QWORD v74[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v75; // [rsp+80h] [rbp-80h]
  unsigned __int64 v76; // [rsp+88h] [rbp-78h]
  void *v77[2]; // [rsp+90h] [rbp-70h] BYREF
  void *v78; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v79; // [rsp+A8h] [rbp-58h]
  void *v80[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *v81; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v82; // [rsp+C8h] [rbp-38h]
  _QWORD v83[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v84[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v85[3]; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v73 = -2LL;
  LOBYTE(v65) = a4;
  v4 = (_QWORD *)a3;
  v69 = (Microsoft::Diagnostics::CETWTrigger *)a3;
  v5 = a2;
  v68 = a2;
  v6 = a1;
  v70 = a1;
  *(_QWORD *)a2 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a2 + 8) = 0xFFFF;
  *(_BYTE *)(a2 + 12) = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( *(_BYTE *)(a1 + 505) )
  {
    v79 = 7LL;
    v78 = 0LL;
    LOWORD(v77[0]) = 0;
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(v80[0]) = 0;
    v7 = *(void *(__fastcall **)(__int64))(*(_QWORD *)a3 + 192LL);
    v8 = a3;
    if ( v7 == Microsoft::Diagnostics::CETWTrigger::GetGroupName )
    {
      GroupName = Microsoft::Diagnostics::CETWTrigger::GetGroupName(a3);
      goto LABEL_4;
    }
  }
  else
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x8CC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x15,
      v65);
  }
  GroupName = (_QWORD *)v7(v8);
LABEL_4:
  v10 = GroupName;
  v85[0] = 0LL;
  v85[1] = v80;
  v85[2] = GroupName;
  v11 = *(__int64 (__fastcall **)(__int64))(*v4 + 184LL);
  if ( v11 == Microsoft::Diagnostics::CETWTrigger::GetNamespace )
    Namespace = Microsoft::Diagnostics::CETWTrigger::GetNamespace((__int64)v4);
  else
    Namespace = v11((__int64)v4);
  v13 = (_QWORD *)Namespace;
  v14 = 7LL;
  v76 = 7LL;
  v15 = 0LL;
  v75 = 0LL;
  LOWORD(v74[0]) = 0;
  v16 = v10[2] + 2LL;
  if ( v10[2] != 5LL )
  {
    if ( v16 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( v16 <= 7 )
      std::wstring::_Tidy(v74, 1, 0LL);
    else
      std::wstring::_Copy((__int64)v74, v10[2] + 2LL, 0LL);
    v14 = v76;
    v15 = v75;
    if ( v16 )
    {
      v75 = 0LL;
      if ( v76 < 8 )
        v17 = v74;
      else
        v17 = (_WORD *)v74[0];
      *v17 = 0;
      v14 = v76;
      v15 = v75;
    }
  }
  if ( v15 == -1 || v15 == -2 )
    std::_Xlength_error("string too long");
  v18 = (_QWORD *)(v15 + 1);
  if ( (unsigned __int64)(v15 + 1) > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( v14 < (unsigned __int64)v18 )
  {
    std::wstring::_Copy((__int64)v74, v15 + 1, (_QWORD *)v15);
    v14 = v76;
    v15 = v75;
    if ( !v18 )
      goto LABEL_23;
    goto LABEL_18;
  }
  if ( v15 != -1 )
  {
LABEL_18:
    if ( v14 < 8 )
      v19 = v74;
    else
      v19 = (_QWORD *)v74[0];
    *((_WORD *)v19 + v15) = 91;
    v75 = (__int64)v18;
    if ( v76 < 8 )
      v20 = v74;
    else
      v20 = (_QWORD *)v74[0];
    *((_WORD *)v20 + (_QWORD)v18) = 0;
    goto LABEL_23;
  }
  v75 = 0LL;
  v62 = v74;
  if ( v14 >= 8 )
    v62 = (_WORD *)v74[0];
  *v62 = 0;
LABEL_23:
  std::wstring::append(v74, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v21 = v75;
  if ( v75 == -1 || v75 == -2 )
    std::_Xlength_error("string too long");
  v22 = (_QWORD *)(v75 + 1);
  if ( (unsigned __int64)(v75 + 1) > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v23 = v76;
  if ( v76 >= (unsigned __int64)v22 )
  {
    if ( v75 == -1 )
    {
      v75 = 0LL;
      v63 = v74;
      if ( v76 >= 8 )
        v63 = (_WORD *)v74[0];
      *v63 = 0;
      goto LABEL_32;
    }
    goto LABEL_27;
  }
  std::wstring::_Copy((__int64)v74, v75 + 1, (_QWORD *)v75);
  v23 = v76;
  v21 = v75;
  if ( v22 )
  {
LABEL_27:
    if ( v23 < 8 )
      v24 = v74;
    else
      v24 = (_QWORD *)v74[0];
    *((_WORD *)v24 + v21) = 93;
    v75 = (__int64)v22;
    if ( v76 < 8 )
      v25 = v74;
    else
      v25 = (_QWORD *)v74[0];
    *((_WORD *)v25 + (_QWORD)v22) = 0;
  }
LABEL_32:
  v26 = v65;
  if ( !(_BYTE)v65 )
  {
    v27 = v4 + 10;
    v28 = (void **)std::operator+<unsigned short>(v83, v74, v4 + 10);
    if ( v77 != v28 )
    {
      if ( v79 >= 8 )
        std::_Deallocate(v77[0], v79 + 1, 2uLL);
      v79 = 7LL;
      v78 = 0LL;
      LOWORD(v77[0]) = 0;
      if ( (unsigned __int64)v28[3] < 8 )
      {
        std::char_traits<unsigned short>::move(v77, v28, (char *)v28[2] + 1);
      }
      else
      {
        v77[0] = *v28;
        *v28 = 0LL;
      }
      v78 = v28[2];
      v79 = (unsigned __int64)v28[3];
      v28[3] = (void *)7;
      v28[2] = 0LL;
      if ( (unsigned __int64)v28[3] >= 8 )
        v28 = (void **)*v28;
      *(_WORD *)v28 = 0;
    }
    std::wstring::_Tidy(v83, 1, 0LL);
    v29 = v13[2];
    if ( v4[12] > v29 )
    {
      if ( v4[13] >= 8uLL )
        v27 = (_QWORD *)*v27;
      if ( *((_WORD *)v27 + v29) == 46 )
      {
        if ( v79 < 8 )
          v30 = v77;
        else
          v30 = (void **)v77[0];
        *((_WORD *)v30 + v75 + v29) = 58;
      }
    }
    v85[0] = v77;
    v26 = 0;
  }
  v31 = (void **)std::operator+<unsigned short>(v84, v74, v13);
  if ( v80 != v31 )
  {
    if ( v82 >= 8 )
      std::_Deallocate(v80[0], v82 + 1, 2uLL);
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(v80[0]) = 0;
    if ( (unsigned __int64)v31[3] < 8 )
    {
      std::char_traits<unsigned short>::move(v80, v31, (char *)v31[2] + 1);
    }
    else
    {
      v80[0] = *v31;
      *v31 = 0LL;
    }
    v81 = v31[2];
    v82 = (unsigned __int64)v31[3];
    v31[3] = (void *)7;
    v31[2] = 0LL;
    if ( (unsigned __int64)v31[3] >= 8 )
      v31 = (void **)*v31;
    *(_WORD *)v31 = 0;
  }
  std::wstring::_Tidy(v84, 1, 0LL);
  std::wstring::_Tidy(v74, 1, 0LL);
  v72 = v6 + 408;
  SRWLock = (PSRWLOCK)(v6 + 408);
  v32 = *(_DWORD *)(v6 + 416);
  if ( v32 != GetCurrentThreadId() )
    AcquireSRWLockShared(SRWLock);
  for ( i = 0LL; i < 3; ++i )
  {
    v34 = (_QWORD *)v85[i];
    if ( !v34 )
      goto LABEL_77;
    if ( i == 1 && !v26 )
    {
      if ( *(_BYTE *)(v5 + 8) == 0xFF )
      {
        v58 = *(char (__fastcall **)(__int64))(*v4 + 80LL);
        if ( v58 == Microsoft::Diagnostics::ITrigger::GetLatency )
          Latency = Microsoft::Diagnostics::ITrigger::GetLatency((__int64)v4);
        else
          Latency = ((__int64 (__fastcall *)(_QWORD *, char (__fastcall *)(__int64)))v58)(
                      v4,
                      Microsoft::Diagnostics::ITrigger::GetPersistence);
        *(_BYTE *)(v5 + 8) = Latency;
      }
      if ( *(_BYTE *)(v5 + 9) == 0xFF )
      {
        v60 = *(char (__fastcall **)(__int64))(*v4 + 88LL);
        if ( v60 == Microsoft::Diagnostics::ITrigger::GetPersistence )
          Persistence = Microsoft::Diagnostics::ITrigger::GetPersistence((__int64)v4);
        else
          Persistence = ((__int64 (__fastcall *)(_QWORD *, char (__fastcall *)(__int64)))v60)(
                          v4,
                          Microsoft::Diagnostics::ITrigger::GetPersistence);
        *(_BYTE *)(v5 + 9) = Persistence;
      }
    }
    if ( (*((_BYTE *)v4 + 37) & 1) != 0 )
      v35 = (__int64 **)(v6 + 456);
    else
      v35 = (__int64 **)(v6 + 424);
    v36 = *v35;
    v37 = (__int64 *)(*v35)[1];
    while ( !*((_BYTE *)v37 + 25) )
    {
      v38 = v37 + 4;
      if ( (unsigned __int64)v37[7] >= 8 )
        v38 = (_QWORD *)*v38;
      if ( (int)_o__wcsicmp(v38) >= 0 )
      {
        v36 = v37;
        v37 = (__int64 *)*v37;
      }
      else
      {
        v37 = (__int64 *)v37[2];
      }
    }
    if ( v36 == *v35 )
      goto LABEL_74;
    if ( v34[3] >= 8uLL )
      v34 = (_QWORD *)*v34;
    if ( (int)_o__wcsicmp(v34) < 0 )
LABEL_74:
      v36 = *v35;
    if ( v36 == *v35 )
    {
      v5 = v68;
      goto LABEL_77;
    }
    v42 = DOUBLE_N1_0;
    *(double *)&v66 = DOUBLE_N1_0;
    v43 = -1;
    DWORD2(v66) = 0xFFFF;
    v44 = -1;
    v45 = 0;
    v46 = 0;
    BYTE12(v66) = 0;
    v47 = 0LL;
    v67 = 0LL;
    v48 = v36[8];
    v49 = v36[9];
    v50 = v48 + 17;
    while ( v48 != v49 )
    {
      if ( !i && *(_QWORD *)(v50 + 7) )
      {
        v66 = *(_OWORD *)(v48 + 8);
        v67 = *(Microsoft::Diagnostics::CScenarioManager **)(v48 + 24);
LABEL_168:
        v46 = BYTE12(v66);
        v47 = v67;
        v42 = *(double *)&v66;
        v43 = BYTE8(v66);
        v44 = BYTE9(v66);
        v45 = WORD5(v66);
        break;
      }
      v51 = *(_QWORD *)(v68 + 16);
      if ( v51 )
      {
        if ( *(_QWORD *)v48 == v51 )
        {
          Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
            v47,
            (struct Microsoft::Diagnostics::TriggerSettings *)&v66,
            (const struct Microsoft::Diagnostics::TriggerSettings *)(v48 + 8),
            0);
          goto LABEL_168;
        }
      }
      else
      {
        if ( !(_BYTE)v65 )
        {
          v52 = *(_QWORD *)v48;
          v53 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *, __int64))(*(_QWORD *)v69 + 200LL);
          if ( v53 == Microsoft::Diagnostics::CETWTrigger::AppliesToCategory )
          {
            if ( v52 && (v52 & *((_QWORD *)v69 + 43)) == 0 )
              goto LABEL_98;
          }
          else
          {
            v64 = v53(v69, v52);
            v47 = v67;
            v46 = BYTE12(v66);
            if ( !v64 )
              goto LABEL_98;
          }
        }
        if ( v43 < *(char *)(v50 - 1) )
        {
          v43 = *(_BYTE *)(v50 - 1);
          BYTE8(v66) = v43;
        }
        if ( v44 < *(char *)v50 )
        {
          v44 = *(_BYTE *)v50;
          BYTE9(v66) = *(_BYTE *)v50;
        }
        if ( v45 < *(__int16 *)(v50 + 1) )
        {
          v45 = *(_WORD *)(v50 + 1);
          WORD5(v66) = v45;
        }
        if ( *(double *)(v50 - 9) > v42 )
        {
          v42 = *(double *)(v50 - 9);
          *(double *)&v66 = v42;
        }
        if ( !v47 && *(_QWORD *)(v50 + 7) )
        {
          v47 = *(Microsoft::Diagnostics::CScenarioManager **)(v50 + 7);
          v67 = v47;
        }
        if ( *(_BYTE *)(v50 + 3) )
        {
          v46 = *(_BYTE *)(v50 + 3);
          BYTE12(v66) = v46;
        }
      }
LABEL_98:
      v48 += 32LL;
      v50 += 32LL;
    }
    v54 = v68;
    v55 = *(_BYTE *)(v68 + 8);
    if ( v55 < v43 && v55 == -1 )
      *(_BYTE *)(v68 + 8) = v43;
    v5 = v54;
    v56 = *(_BYTE *)(v54 + 9);
    if ( v56 < v44 && v56 == -1 )
      *(_BYTE *)(v54 + 9) = v44;
    v57 = *(_WORD *)(v54 + 10);
    if ( v57 < v45 && !v57 )
      *(_WORD *)(v54 + 10) = v45;
    if ( v42 > *(double *)v54 && *(double *)v54 == -1.0 )
      *(double *)v54 = v42;
    if ( !*(_QWORD *)(v54 + 16) && v47 )
      *(_QWORD *)(v54 + 16) = v47;
    v4 = v69;
    v6 = v70;
    if ( v46 )
      *(_BYTE *)(v54 + 12) = v46;
LABEL_77:
    v26 = v65;
  }
  v39 = v72;
  if ( *(_BYTE *)(v5 + 8) == 0xFF )
    *(_BYTE *)(v5 + 8) = 0;
  if ( *(_BYTE *)(v5 + 9) == 0xFF )
    *(_BYTE *)(v5 + 9) = 0;
  if ( !*(_WORD *)(v5 + 10) )
    *(_WORD *)(v5 + 10) = 1;
  if ( *(double *)v5 == -1.0 )
    *(_QWORD *)v5 = 0LL;
  v40 = *(_DWORD *)(v39 + 8);
  if ( v40 != GetCurrentThreadId() )
    ReleaseSRWLockShared(SRWLock);
  std::wstring::_Tidy(v80, 1, 0LL);
  std::wstring::_Tidy(v77, 1, 0LL);
  return v5;
}
