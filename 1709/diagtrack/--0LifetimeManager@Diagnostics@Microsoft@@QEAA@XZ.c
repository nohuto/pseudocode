/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D30
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001B80 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x180001C90 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@W4DynamicConfigInitOrder@Diagnostics@.c)
 *     ??0?$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180003840 (--0-$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimerEventData@BlackBo.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180005FB0 (--3@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18002A484 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002A55C (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x180049234 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180063C74 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008F208 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093E28 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=29
void *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _BYTE *v1; // rdi
  HANDLE CurrentProcess; // rsi
  PVOID v3; // rbx
  NTSTATUS InformationProcess; // eax
  int v5; // eax
  __int64 v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  char *v9; // rcx
  char *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int32 *i; // rbx
  __int32 v16; // edi
  char updated; // al
  int v18; // eax
  const char *v19; // r9
  char *v20; // rcx
  char *v21; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  char *v25; // rax
  unsigned __int64 v26; // rax
  char *v27; // rax
  int ReturnLength; // [rsp+28h] [rbp-E0h]
  ULONG ProcessInformationLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h]
  PVOID v31; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER Frequency; // [rsp+68h] [rbp-A0h] BYREF
  void *v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  void *v37; // [rsp+90h] [rbp-78h]
  _BYTE *v38; // [rsp+98h] [rbp-70h]
  char v39; // [rsp+A0h] [rbp-68h]
  __int64 v40; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  void *Block; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v44; // [rsp+E0h] [rbp-28h]
  void *Src; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v47; // [rsp+100h] [rbp-8h]
  void **v48; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v49[80]; // [rsp+110h] [rbp+8h] BYREF
  char v50; // [rsp+160h] [rbp+58h] BYREF
  __int32 v51; // [rsp+16Ch] [rbp+64h] BYREF
  void *v52; // [rsp+170h] [rbp+68h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  unsigned __int64 v54; // [rsp+188h] [rbp+80h]
  void *v55; // [rsp+190h] [rbp+88h]
  __int64 v56; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v57; // [rsp+1A8h] [rbp+A0h]
  signed __int8 v58; // [rsp+1B0h] [rbp+A8h] BYREF
  char v59; // [rsp+1B1h] [rbp+A9h]
  __int32 v60; // [rsp+1B4h] [rbp+ACh]
  wil::details::registry_watcher_state *v61; // [rsp+1B8h] [rbp+B0h]
  void *v62; // [rsp+1C0h] [rbp+B8h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  unsigned __int64 v64; // [rsp+1D8h] [rbp+D0h]
  char v65; // [rsp+1E0h] [rbp+D8h]
  signed __int8 v66; // [rsp+1E1h] [rbp+D9h] BYREF
  char v67; // [rsp+1E2h] [rbp+DAh]
  __int32 v68; // [rsp+1E4h] [rbp+DCh]
  _BYTE ProcessInformation[2048]; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A10h] [rbp+908h]

  v36 = -2LL;
  v37 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_18026E840, 2);
  *(_OWORD *)&xmmword_18026E890 = 0LL;
  qword_18026E8A0 = 0LL;
  *(double *)&v30 = COERCE_DOUBLE(&xmmword_18026E8A8);
  xmmword_18026E8A8 = 0LL;
  qword_18026E8B8 = 0LL;
  dword_18026E8C0 = 0;
  *(_OWORD *)&xmmword_18026E8C8 = 0LL;
  qword_18026E8D8 = 0LL;
  dword_18026E8E0 = 0;
  *(_OWORD *)&xmmword_18026E8E8 = 0LL;
  qword_18026E8F8 = 0LL;
  dword_18026E900 = 0;
  _Mtx_init_in_situ((_Mtx_t)&unk_18026E908, 258);
  dword_18026E958 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>(&unk_18026E960);
  _Mtx_init_in_situ((_Mtx_t)&unk_18026E978, 258);
  hModule = 0LL;
  byte_18026E9D0 = 0;
  xmmword_18026E9D8 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_18026E9E8, 258);
  hLibModule = 0LL;
  byte_18026EA40 = 0;
  xmmword_18026EA48 = 0LL;
  xmmword_18026EA58 = 0LL;
  xmmword_18026EA68 = 0LL;
  qword_18026EA78 = 0LL;
  *(_OWORD *)&xmmword_18026EA80 = 0LL;
  hObject = 0LL;
  *(_OWORD *)&xmmword_18026EA98 = 0LL;
  xmmword_18026EAA8 = 0LL;
  *(_OWORD *)&xmmword_18026EAB8 = 0LL;
  *(_OWORD *)&xmmword_18026EAC8 = 0LL;
  *(_OWORD *)&xmmword_18026EAD8 = 0LL;
  *(_OWORD *)&xmmword_18026EAE8 = 0LL;
  *(_OWORD *)&xmmword_18026EAF8 = 0LL;
  *(_OWORD *)&xmmword_18026EB08 = 0LL;
  *(_OWORD *)&xmmword_18026EB18 = 0LL;
  xmmword_18026EB28 = 0LL;
  *(_OWORD *)&xmmword_18026EB38 = 0LL;
  *(_OWORD *)&xmmword_18026EB48 = 0LL;
  *(_OWORD *)&xmmword_18026EB58 = 0LL;
  *(_OWORD *)&xmmword_18026EB68 = 0LL;
  xmmword_18026EB78 = 0LL;
  *(_OWORD *)&xmmword_18026EB88 = 0LL;
  dword_18026EB98 = 0;
  dword_18026EB9C = 0x10000;
  dword_18026EBA0 = 256;
  word_18026EBA4 = 0;
  byte_18026EBA6 = 0;
  v1 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  v3 = 0LL;
  v31 = 0LL;
  ProcessInformationLength[1] = 0;
  InformationProcess = NtQueryInformationProcess(
                         CurrentProcess,
                         ProcessTelemetryIdInformation,
                         ProcessInformation,
                         0x800u,
                         &ProcessInformationLength[1]);
  if ( InformationProcess == -2147483643 )
  {
    v23 = std::make_unique<unsigned char [0],void>(&v33, ProcessInformationLength[1]);
    std::unique_ptr<unsigned char [0]>::operator=(&v31, v23);
    if ( v33 )
      operator delete(v33);
    v3 = v31;
    InformationProcess = NtQueryInformationProcess(
                           CurrentProcess,
                           ProcessTelemetryIdInformation,
                           v31,
                           ProcessInformationLength[1],
                           &ProcessInformationLength[1]);
  }
  if ( InformationProcess < 0 )
    v5 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x5B7,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
           (const char *)(unsigned int)InformationProcess,
           ReturnLength);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x354,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v5,
      ReturnLength);
    if ( v3 )
      operator delete(v3);
    v6 = 0LL;
  }
  else
  {
    if ( v3 )
      v1 = v3;
    v6 = *((_QWORD *)v1 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v31);
  }
  qword_18026EBA8 = v6;
  xmmword_18026EBB0 = 0LL;
  xmmword_18026EBC0 = 0LL;
  v46 = 0LL;
  v47 = 7LL;
  LOWORD(Src) = 0;
  v7 = operator new(0x30uLL);
  v46 = 22LL;
  v47 = 23LL;
  *v7 = *(_OWORD *)L"DiagTrackAuthorization";
  v7[1] = *(_OWORD *)L"kAuthorization";
  *((_QWORD *)v7 + 4) = *(_QWORD *)L"zation";
  *((_DWORD *)v7 + 10) = *(_DWORD *)L"on";
  *((_WORD *)v7 + 22) = 0;
  Src = v7;
  v43 = 0LL;
  v44 = 7LL;
  LOWORD(Block) = 0;
  v8 = operator new(0x30uLL);
  v43 = 23LL;
  v44 = 23LL;
  *v8 = *(_OWORD *)L"%DiagtrackRegistryRoot%";
  v8[1] = *(_OWORD *)L"ckRegistryRoot%";
  *((_QWORD *)v8 + 4) = *(_QWORD *)L"ryRoot%";
  *((_DWORD *)v8 + 10) = *(_DWORD *)L"ot%";
  *((_WORD *)v8 + 22) = aDiagtrackregis_2[22];
  *((_WORD *)v8 + 23) = 0;
  Block = v8;
  v30 = 1LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40) = 0;
  v34 = 1LL;
  v35 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)&v48,
    0,
    (__int64)&v34,
    &Block,
    &Src,
    0,
    (__int64)&v40,
    0);
  if ( v44 >= 8 )
  {
    v9 = (char *)Block;
    if ( v44 + 1 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( 2 * (v44 + 1) < 0x1000 )
      {
LABEL_11:
        operator delete(v9);
        goto LABEL_12;
      }
      if ( ((unsigned __int8)Block & 0x1F) == 0 )
      {
        v24 = *((_QWORD *)Block - 1);
        if ( v24 < (unsigned __int64)Block )
        {
          v9 = (char *)Block - v24 - 8;
          if ( (unsigned __int64)v9 <= 0x1F )
          {
            v9 = (char *)*((_QWORD *)Block - 1);
            goto LABEL_11;
          }
        }
      }
    }
    _o__invalid_parameter_noinfo_noreturn(v9);
    goto LABEL_54;
  }
LABEL_12:
  v43 = 0LL;
  v44 = 7LL;
  LOWORD(Block) = 0;
  if ( v47 >= 8 )
  {
    v10 = (char *)Src;
    if ( v47 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_58;
    if ( 2 * (v47 + 1) < 0x1000 )
    {
LABEL_15:
      operator delete(v10);
      goto LABEL_16;
    }
LABEL_54:
    if ( ((unsigned __int8)Src & 0x1F) == 0 )
    {
      v25 = (char *)*((_QWORD *)v10 - 1);
      if ( v25 < v10 )
      {
        v10 = (char *)(v10 - v25 - 8);
        if ( (unsigned __int64)v10 <= 0x1F )
        {
          v10 = v25;
          goto LABEL_15;
        }
      }
    }
LABEL_58:
    _o__invalid_parameter_noinfo_noreturn(v10);
    JUMPOUT(0x180028D7DLL);
  }
LABEL_16:
  v46 = 0LL;
  v47 = 7LL;
  LOWORD(Src) = 0;
  v38 = v49;
  v11 = _Mtx_lock((_Mtx_t)v49);
  if ( v11 )
    std::_Throw_C_error(v11);
  v39 = 1;
  for ( i = (__int32 *)&v50; ; ++i )
  {
    if ( i == &v51 )
      goto LABEL_85;
    v16 = 0;
    if ( !*i )
      break;
    if ( *i == 1 )
    {
      if ( _InterlockedCompareExchange8(&v58, 0, 1) == 1 )
      {
        updated = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(&v48);
        v59 = updated;
      }
      else
      {
        updated = v59;
      }
      if ( !updated )
        continue;
      v16 = v60;
    }
    else
    {
      if ( *i != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x13A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v14);
LABEL_71:
        std::_Throw_C_error(v18);
        goto LABEL_28;
      }
      if ( _InterlockedCompareExchange8(&v66, 0, 1) == 1 )
      {
        updated = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(&v48, v12, v13, v14);
        v67 = updated;
      }
      else
      {
        updated = v67;
      }
      if ( updated )
        v16 = v68;
    }
    if ( updated )
      goto LABEL_27;
  }
  v16 = v51;
LABEL_27:
  v18 = _Mtx_unlock((_Mtx_t)v49);
  if ( v18 )
    goto LABEL_71;
LABEL_28:
  _InterlockedExchange(&dword_18026EB98, v16);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(double *)&v30 = 10000000.0 / (double)(int)Frequency.LowPart;
  _InterlockedExchange64(&qword_18026EBD0, v30);
  v48 = &Microsoft::Diagnostics::DynamicConfig<unsigned long>::`vftable';
  if ( v65 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v19);
      __debugbreak();
    }
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      xmmword_18026EA80,
      (struct Microsoft::Diagnostics::ISettingReceiver *)&v48);
  }
  if ( v64 >= 8 )
    std::_Deallocate(v62, v64 + 1, 2uLL);
  v63 = 0LL;
  v64 = 7LL;
  LOWORD(v62) = 0;
  if ( v61 )
    wil::details::registry_watcher_state::Release(v61);
  if ( v57 < 8 )
    goto LABEL_37;
  v20 = (char *)v55;
  if ( v57 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_79;
  if ( 2 * (v57 + 1) < 0x1000 )
    goto LABEL_36;
  if ( ((unsigned __int8)v55 & 0x1F) != 0
    || (v26 = *((_QWORD *)v55 - 1), v26 >= (unsigned __int64)v55)
    || (v20 = (char *)v55 - v26 - 8, (unsigned __int64)v20 > 0x1F) )
  {
LABEL_79:
    _o__invalid_parameter_noinfo_noreturn(v20);
    goto LABEL_80;
  }
  v20 = (char *)*((_QWORD *)v55 - 1);
LABEL_36:
  operator delete(v20);
LABEL_37:
  v56 = 0LL;
  v57 = 7LL;
  LOWORD(v55) = 0;
  if ( v54 >= 8 )
  {
    v21 = (char *)v52;
    if ( v54 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_84;
    if ( 2 * (v54 + 1) < 0x1000 )
      goto LABEL_40;
LABEL_80:
    if ( ((unsigned __int8)v52 & 0x1F) != 0
      || (v27 = (char *)*((_QWORD *)v21 - 1), v27 >= v21)
      || (v21 = (char *)(v21 - v27 - 8), (unsigned __int64)v21 > 0x1F) )
    {
LABEL_84:
      _o__invalid_parameter_noinfo_noreturn(v21);
LABEL_85:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x10C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v14);
      JUMPOUT(0x180028EE8LL);
    }
    v21 = v27;
LABEL_40:
    operator delete(v21);
  }
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52) = 0;
  _Mtx_destroy_in_situ((_Mtx_t)v49);
  return &gs_lifetimeManager;
}
