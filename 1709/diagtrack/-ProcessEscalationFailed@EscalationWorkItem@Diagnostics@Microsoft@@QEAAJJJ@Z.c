/*
 * XREFs of ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z @ 0x1800EB4F8
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800E93C0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800606C8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x18009B04C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV-$basic_.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800AA174 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@K@Z @ 0x1800DF054 (-CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1800DFCC0 (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        unsigned int a2,
        unsigned int a3)
{
  _QWORD *v4; // r12
  void *v5; // r14
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  const GUID *v9; // r8
  const GUID *v10; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v11; // rdi
  unsigned int v12; // ebx
  const wchar_t *v13; // r13
  const wchar_t *v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  _DWORD *v18; // rdx
  _DWORD *v19; // rax
  int appended; // edi
  _QWORD *v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  Microsoft::Diagnostics::WideStringStream *v24; // rax
  Microsoft::Diagnostics::WideStringStream *v25; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  int v27; // edi
  void **v28; // rdx
  int *v29; // rcx
  int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  UINT32 v33; // edx
  const GUID *v34; // r8
  __int64 v35; // r9
  int v36; // eax
  int v37; // eax
  const GUID *v38; // r8
  const GUID *v39; // r9
  char cDataa; // [rsp+20h] [rbp-878h]
  int cData; // [rsp+20h] [rbp-878h]
  char pDataa; // [rsp+28h] [rbp-870h]
  int pData; // [rsp+28h] [rbp-870h]
  char v44; // [rsp+30h] [rbp-868h]
  int v45; // [rsp+30h] [rbp-868h]
  char v46; // [rsp+50h] [rbp-848h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-840h] BYREF
  unsigned int v48; // [rsp+60h] [rbp-838h] BYREF
  void *v49; // [rsp+68h] [rbp-830h] BYREF
  __int64 v50[3]; // [rsp+78h] [rbp-820h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-808h] BYREF
  _BYTE v52[8]; // [rsp+B0h] [rbp-7E8h] BYREF
  _BYTE v53[317]; // [rsp+B8h] [rbp-7E0h] BYREF
  char v54; // [rsp+1F5h] [rbp-6A3h]
  _BYTE v55[16]; // [rsp+2B0h] [rbp-5E8h] BYREF
  _BYTE v56[8]; // [rsp+2C0h] [rbp-5D8h] BYREF
  _BYTE v57[317]; // [rsp+2C8h] [rbp-5D0h] BYREF
  char v58; // [rsp+405h] [rbp-493h]
  _BYTE v59[16]; // [rsp+4C0h] [rbp-3D8h] BYREF
  _BYTE v60[8]; // [rsp+4D0h] [rbp-3C8h] BYREF
  _BYTE v61[504]; // [rsp+4D8h] [rbp-3C0h] BYREF
  _BYTE v62[256]; // [rsp+6D0h] [rbp-1C8h] BYREF
  char v63; // [rsp+7D0h] [rbp-C8h]
  int v64[2]; // [rsp+7E0h] [rbp-B8h] BYREF
  __int64 v65; // [rsp+7E8h] [rbp-B0h]
  __m128i si128; // [rsp+7F0h] [rbp-A8h]
  _QWORD v67[4]; // [rsp+800h] [rbp-98h] BYREF
  void *Src[8]; // [rsp+820h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+0h]

  v50[2] = -2LL;
  v48 = a2;
  v47 = a3;
  try
  {
    v50[0] = *((_QWORD *)this + 19);
    v4 = (_QWORD *)v50[0];
    v5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    v49 = v5;
    v44 = 1;
    pDataa = 0;
    cDataa = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v52,
      L"EscalationFailed_0",
      0x800000000000LL,
      0LL,
      cDataa,
      pDataa,
      v44);
    v54 |= 0x10u;
    *(_QWORD *)v64 = L"ScenarioId";
    v65 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v53,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v55,
      (__int64)v64,
      251,
      16,
      (__int64)v5);
    *(_QWORD *)v64 = L"ScenarioInstanceId";
    v65 = 18LL;
    JsonBuilder::AddValue(
      (unsigned int)v53,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v55,
      (__int64)v64,
      251,
      16,
      v50[0]);
    *(_QWORD *)v64 = L"ErrorCode";
    v65 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)v53,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v55,
      (__int64)v64,
      247,
      4,
      (__int64)&v48);
    *(_QWORD *)v64 = L"WerErrorCode";
    v65 = 12LL;
    JsonBuilder::AddValue(
      (unsigned int)v53,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v55,
      (__int64)v64,
      247,
      4,
      (__int64)&v47);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v52,
           1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        865LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v6);
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 208LL))(*((_QWORD *)this + 1)) != 1 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
      return 0LL;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6961, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v67);
    v11 = xmmword_18026EAE8;
    if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanPerformEscalationDiagnosis(
            xmmword_18026EAE8,
            *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1)) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x378,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)0x503);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
      return v12;
    }
    Microsoft::Diagnostics::ScenarioCounterStorage::IncrementEscalationDiagnosisAttempt(
      v11,
      *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1));
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (__int64)v60,
      (__int64)L"EscalationWorkItem_SelfDiagnosisFailed_0");
    *(_QWORD *)v64 = L"ScenarioId";
    v65 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v61,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v62,
      (__int64)v64,
      251,
      16,
      (__int64)v5);
    *(_QWORD *)v64 = L"ScenarioInstanceId";
    v65 = 18LL;
    JsonBuilder::AddValue(
      (unsigned int)v61,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v62,
      (__int64)v64,
      251,
      16,
      (__int64)v4);
    *(_QWORD *)v64 = L"EscalationType";
    v65 = 14LL;
    v13 = L"Completion";
    v14 = L"Completion";
    if ( *((_BYTE *)this + 128) != 1 )
      v14 = L"Failure";
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( v14[v16] );
    JsonBuilder::AddValue(
      (unsigned int)v61,
      (unsigned int)&SystemTimeAsFileTime,
      0,
      (unsigned int)v62,
      (__int64)v64,
      245,
      2 * v16,
      (__int64)v14);
    v63 = 1;
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 216LL))(*((_QWORD *)this + 1));
    v18 = *(_DWORD **)v17;
    v19 = *(_DWORD **)(v17 + 8);
    if ( v18 == v19 )
      goto LABEL_19;
    do
    {
      if ( *v18 == v48 )
        break;
      ++v18;
    }
    while ( v18 != v19 );
    if ( v18 != v19 )
    {
LABEL_19:
      std::wstring::wstring((__int64)v67);
      std::wstring::wstring((char *)v64, L"utcdiag.etl");
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v67, v64);
      std::wstring::_Tidy_deallocate((__int64)v64);
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x390,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy_deallocate((__int64)v67);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
        return (unsigned int)appended;
      }
      *(_QWORD *)v64 = 0LL;
      LOWORD(SystemTimeAsFileTime.dwLowDateTime) = 0;
      BYTE2(SystemTimeAsFileTime.dwLowDateTime) = 0;
      SystemTimeAsFileTime.dwHighDateTime = 0;
      v21 = v67;
      if ( v67[3] >= 8uLL )
        v21 = (_QWORD *)v67[0];
      v22 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)*(&xmmword_18026EAD8 + 1),
              3u,
              (__int64)v49,
              v50[0],
              (__int64)v64,
              (__int64)v21,
              0LL,
              (__int64)&SystemTimeAsFileTime);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x39A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v67);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
        return v23;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v24 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)Src,
              L"Escalation Error: ",
              0x12uLL);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v48);
      Microsoft::Diagnostics::WideStringStream::AppendString(v25, L"\r\n", 2uLL);
      v26 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)Src,
              L"WER Error: ",
              0xBuLL);
      Microsoft::Diagnostics::WideStringStream::operator<<(v26, v47);
      std::wstring::wstring((__int64)v64);
      std::wstring::wstring((char *)&SystemTimeAsFileTime, L"selfdiagnosis.txt");
      v27 = Microsoft::Diagnostics::Utils::String::AppendPath(v64, &SystemTimeAsFileTime);
      std::wstring::_Tidy_deallocate((__int64)&SystemTimeAsFileTime);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3A3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v27);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v67);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
        return (unsigned int)v27;
      }
      v28 = Src;
      if ( Src[3] >= (void *)8 )
        v28 = (void **)Src[0];
      std::wstring::wstring((char *)&SystemTimeAsFileTime, v28);
      v29 = v64;
      if ( si128.m128i_i64[1] >= 8uLL )
        v29 = *(int **)v64;
      v30 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(
              (const WCHAR *)v29,
              (__int64 *)&SystemTimeAsFileTime);
      std::wstring::_Tidy_deallocate((__int64)&SystemTimeAsFileTime);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3A4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v30);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v67);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
        return (unsigned int)v30;
      }
      std::wstring::_Tidy_deallocate((__int64)v64);
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( *(_BYTE *)(*((_QWORD *)this + 17) + 33LL) )
      {
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
        {
          Src[4] = v49;
          Src[5] = (void *)16;
          v46 = *(_BYTE *)(v35 + 33);
          Src[6] = &v46;
          Src[7] = (void *)1;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1801E68FD,
            v34,
            (LPCGUID)v35,
            v33,
            (EVENT_DATA_DESCRIPTOR *)Src);
        }
      }
      else
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v64[0]) = 0;
        std::wstring::operator=((char *)v64, (unsigned __int64 *)this + 12);
        v31 = Microsoft::Diagnostics::WERLoggerBase::SendReport(
                (__int64 **)v64,
                (__int64)v49,
                (_QWORD *)v50[0],
                2u,
                dword_18026E650,
                0,
                0,
                0,
                &v47);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3B6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v67);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
          return v32;
        }
        std::wstring::_Tidy_deallocate((__int64)v64);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v36 = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(
              (__int64)this,
              (_QWORD *)this + 12,
              1,
              *(_QWORD *)&SystemTimeAsFileTime);
      if ( v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          966LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v36);
      v63 = 0;
      LOBYTE(v45) = 1;
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v56,
        L"EscalationSelfDiagnosisSucceeded_0",
        0x800000000000LL,
        0LL,
        cData,
        pData,
        v45);
      v58 |= 0x10u;
      *(_QWORD *)v64 = L"ScenarioId";
      v65 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v57,
        (unsigned int)&v49,
        0,
        (unsigned int)v59,
        (__int64)v64,
        251,
        16,
        (__int64)v49);
      *(_QWORD *)v64 = L"ScenarioInstanceId";
      v65 = 18LL;
      JsonBuilder::AddValue((unsigned int)v57, (unsigned int)v50, 0, (unsigned int)v59, (__int64)v64, 251, 16, v50[0]);
      *(_QWORD *)v64 = L"EscalationType";
      v65 = 14LL;
      if ( *((_BYTE *)this + 128) != 1 )
        v13 = L"Failure";
      do
        ++v15;
      while ( v13[v15] );
      JsonBuilder::AddValue(
        (unsigned int)v57,
        (unsigned int)v50,
        0,
        (unsigned int)v59,
        (__int64)v64,
        245,
        2 * v15,
        (__int64)v13);
      v37 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v56,
              1);
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          980LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v37);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E68BA, v38, v39, 2u, (EVENT_DATA_DESCRIPTOR *)v64);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v56);
      std::wstring::_Tidy_deallocate((__int64)v67);
    }
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v60);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3DE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v7);
  }
  return result;
}
