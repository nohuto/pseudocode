/*
 * XREFs of ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180113AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ConfigureHeapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJ_NPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBK@Z @ 0x18010EF74 (-ConfigureHeapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJ_NPEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180111310 (--$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18011177C (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180179718 (--$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA-AV-$Optional@VF.c)
 *     ??0Transaction@NetSetup2@@QEAA@PEAU_NETSETUP_ENVIRONMENT@@@Z @ 0x180179D7C (--0Transaction@NetSetup2@@QEAA@PEAU_NETSETUP_ENVIRONMENT@@@Z.c)
 *     ??1Transaction@NetSetup2@@QEAA@XZ @ 0x180179DDC (--1Transaction@NetSetup2@@QEAA@XZ.c)
 *     ?Commit@TransactionBase@details@NetSetup2@@QEAAXXZ @ 0x180179E00 (-Commit@TransactionBase@details@NetSetup2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // r14
  int v11; // eax
  __int64 v12; // r9
  _QWORD *v13; // rcx
  int v14; // eax
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // eax
  int v19; // [rsp+20h] [rbp-658h]
  int v20; // [rsp+28h] [rbp-650h]
  char v21[8]; // [rsp+40h] [rbp-638h] BYREF
  int v22; // [rsp+48h] [rbp-630h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-628h] BYREF
  __int128 v24; // [rsp+58h] [rbp-620h] BYREF
  const struct _GUID *v25; // [rsp+70h] [rbp-608h]
  const struct _GUID *v26; // [rsp+78h] [rbp-600h]
  _QWORD v27[2]; // [rsp+80h] [rbp-5F8h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-5E8h] BYREF
  _QWORD v29[2]; // [rsp+A0h] [rbp-5D8h] BYREF
  int v30[2]; // [rsp+B0h] [rbp-5C8h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-5C0h]
  _QWORD v32[2]; // [rsp+C0h] [rbp-5B8h] BYREF
  _QWORD v33[2]; // [rsp+D0h] [rbp-5A8h] BYREF
  _QWORD v34[2]; // [rsp+E0h] [rbp-598h] BYREF
  _QWORD v35[2]; // [rsp+F0h] [rbp-588h] BYREF
  int v36[2]; // [rsp+100h] [rbp-578h] BYREF
  __int64 v37; // [rsp+108h] [rbp-570h]
  __int128 v38; // [rsp+110h] [rbp-568h] BYREF
  int v39; // [rsp+120h] [rbp-558h]
  __int64 v40; // [rsp+130h] [rbp-548h]
  char v41; // [rsp+138h] [rbp-540h] BYREF
  char v42; // [rsp+148h] [rbp-530h] BYREF
  char v43; // [rsp+158h] [rbp-520h] BYREF
  char v44; // [rsp+168h] [rbp-510h] BYREF
  char v45; // [rsp+178h] [rbp-500h] BYREF
  char v46; // [rsp+188h] [rbp-4F0h] BYREF
  char v47; // [rsp+198h] [rbp-4E0h] BYREF
  char v48; // [rsp+1A8h] [rbp-4D0h] BYREF
  __int128 v49; // [rsp+1B8h] [rbp-4C0h] BYREF
  _BYTE v50[8]; // [rsp+1C8h] [rbp-4B0h] BYREF
  void *Block; // [rsp+1D0h] [rbp-4A8h]
  char v52; // [rsp+1F0h] [rbp-488h]
  char v53[40]; // [rsp+1F8h] [rbp-480h] BYREF
  _BYTE v54[8]; // [rsp+220h] [rbp-458h] BYREF
  _BYTE v55[504]; // [rsp+228h] [rbp-450h] BYREF
  _BYTE v56[16]; // [rsp+420h] [rbp-258h] BYREF
  _BYTE v57[8]; // [rsp+430h] [rbp-248h] BYREF
  _BYTE v58[504]; // [rsp+438h] [rbp-240h] BYREF
  _BYTE v59[16]; // [rsp+630h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v40 = -2LL;
  v26 = a3;
  v25 = a2;
  try
  {
    if ( *((_BYTE *)this + 544) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x11B,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
               (const char *)0xAA);
    result = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !result )
      result = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( result )
    {
      if ( *(_QWORD *)a4 && *((_QWORD *)this + 3) != *(_QWORD *)a4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x165,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C5100DLL);
        return 2277838861LL;
      }
      v49 = *(_OWORD *)((char *)this + 8);
      if ( *((_BYTE *)this + 560) )
      {
        NetSetup2::Transaction::Transaction((NetSetup2::Transaction *)v23, (struct _NETSETUP_ENVIRONMENT *)a2);
        std::wstring::wstring(v53, L"ms_ndiscap");
        NetSetup2::details::TryGetObjectByIdentifierInner<NetSetup2::FilterDriver>(v50, v23, v8, v53);
        std::wstring::_Tidy_deallocate((__int64)v53);
        v10 = v52;
        if ( v52 )
        {
          v21[0] = 1;
          NetSetup2::ActiveObject::SetPropertyToValue<17,bool>((__int64)v50, v9, (__int64)v21);
          NetSetup2::details::TransactionBase::Commit((NetSetup2::details::TransactionBase *)v23);
          v10 = v52;
        }
        else
        {
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v57,
            L"AlternativeSlot_FailedToDisableNdiscap_0",
            0x400000000000LL,
            0LL,
            0,
            0);
          v27[0] = L"ScenarioId";
          v27[1] = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)v58,
            (unsigned int)&v41,
            0,
            (unsigned int)v59,
            (__int64)v27,
            251,
            16,
            (__int64)a2);
          v28[0] = L"ScenarioInstanceId";
          v28[1] = 18LL;
          JsonBuilder::AddValue(
            (unsigned int)v58,
            (unsigned int)&v42,
            0,
            (unsigned int)v59,
            (__int64)v28,
            251,
            16,
            (__int64)a3);
          v29[0] = L"TraceOwnedBy";
          v29[1] = 12LL;
          JsonBuilder::AddValue(
            (unsigned int)v58,
            (unsigned int)&v43,
            0,
            (unsigned int)v59,
            (__int64)v29,
            251,
            16,
            (__int64)&v49);
          *(_QWORD *)v30 = L"TraceOwnedByInstanceId";
          v31 = 22LL;
          JsonBuilder::AddValue(
            (unsigned int)v58,
            (unsigned int)&v24,
            0,
            (unsigned int)v59,
            (__int64)v30,
            251,
            16,
            (__int64)this + 576);
          v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v57,
                  1);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              315LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v11);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
        }
        if ( v10 && Block )
          std::vector<NetSetup2::Property>::`scalar deleting destructor'((char **)Block);
        NetSetup2::Transaction::~Transaction((NetSetup2::Transaction *)v23);
      }
      v12 = *((_QWORD *)this + 71);
      if ( v12 )
      {
        v13 = (_QWORD *)((char *)this + 328);
        if ( *(_QWORD *)(v12 + 24) )
        {
          v14 = Microsoft::Diagnostics::Tracer::ConfigureHeapSnapshot(v13, 0, (_QWORD *)(v12 + 8), 0LL);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x148,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v14);
            return v15;
          }
        }
        else
        {
          v16 = Microsoft::Diagnostics::Tracer::ConfigureHeapSnapshot(v13, 0, 0LL, v12 + 4);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x14C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v16);
            return v17;
          }
        }
      }
      LODWORD(v24) = 1;
      HIDWORD(v24) = 0;
      *(_QWORD *)((char *)&v24 + 4) = 0x100000000LL;
      v38 = v24;
      v39 = 0;
      v22 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, __int128 *))(*(_QWORD *)this + 152LL))(
              this,
              &v38);
      LOBYTE(v20) = 0;
      LOBYTE(v19) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v54,
        L"AlternativeSlot_AlternativeTraceStopped_0",
        0x400000000000LL,
        0LL,
        v19,
        v20);
      v32[0] = L"ScenarioId";
      v32[1] = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v55,
        (unsigned int)&v44,
        0,
        (unsigned int)v56,
        (__int64)v32,
        251,
        16,
        (__int64)v25);
      v33[0] = L"ScenarioInstanceId";
      v33[1] = 18LL;
      JsonBuilder::AddValue(
        (unsigned int)v55,
        (unsigned int)&v45,
        0,
        (unsigned int)v56,
        (__int64)v33,
        251,
        16,
        (__int64)v26);
      v34[0] = L"ErrorCode";
      v34[1] = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v55,
        (unsigned int)&v46,
        0,
        (unsigned int)v56,
        (__int64)v34,
        247,
        4,
        (__int64)&v22);
      v35[0] = L"TraceOwnedBy";
      v35[1] = 12LL;
      JsonBuilder::AddValue(
        (unsigned int)v55,
        (unsigned int)&v47,
        0,
        (unsigned int)v56,
        (__int64)v35,
        251,
        16,
        (__int64)&v49);
      *(_QWORD *)v36 = L"TraceOwnedByInstanceId";
      v37 = 22LL;
      JsonBuilder::AddValue(
        (unsigned int)v55,
        (unsigned int)&v48,
        0,
        (unsigned int)v56,
        (__int64)v36,
        251,
        16,
        (__int64)this + 576);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
              1);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          353LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v54);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
