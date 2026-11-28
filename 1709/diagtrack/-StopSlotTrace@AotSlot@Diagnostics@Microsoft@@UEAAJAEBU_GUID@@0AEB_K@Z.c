/*
 * XREFs of ?StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StopSlotTrace(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // ebx
  int v9; // eax
  char v10; // [rsp+20h] [rbp-318h]
  char v11; // [rsp+28h] [rbp-310h]
  __int128 v12; // [rsp+48h] [rbp-2F0h]
  _QWORD v13[2]; // [rsp+60h] [rbp-2D8h] BYREF
  _QWORD v14[2]; // [rsp+70h] [rbp-2C8h] BYREF
  int v15[2]; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v16; // [rsp+88h] [rbp-2B0h]
  __int128 v17; // [rsp+90h] [rbp-2A8h] BYREF
  int v18; // [rsp+A0h] [rbp-298h]
  __int64 v19; // [rsp+B0h] [rbp-288h]
  char v20; // [rsp+B8h] [rbp-280h] BYREF
  char v21; // [rsp+C8h] [rbp-270h] BYREF
  char v22; // [rsp+D8h] [rbp-260h] BYREF
  __int128 v23; // [rsp+E8h] [rbp-250h] BYREF
  _BYTE v24[8]; // [rsp+100h] [rbp-238h] BYREF
  _BYTE v25[504]; // [rsp+108h] [rbp-230h] BYREF
  _BYTE v26[16]; // [rsp+300h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v19 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 544) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x158,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v7 )
        v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v7 )
      {
        v23 = *(_OWORD *)((char *)this + 8);
        LODWORD(v12) = 1;
        HIDWORD(v12) = 0;
        *(_QWORD *)((char *)&v12 + 4) = 0x100000000LL;
        v17 = v12;
        v18 = 1;
        v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, __int128 *))(*(_QWORD *)this + 152LL))(
               this,
               &v17);
        if ( v8 >= 0 )
        {
          v11 = 0;
          v10 = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v24,
            L"AotSlot_AOTStopped_0",
            0x400000000000LL,
            0LL,
            v10,
            v11);
          v13[0] = L"ScenarioId";
          v13[1] = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)v25,
            (unsigned int)&v20,
            0,
            (unsigned int)v26,
            (__int64)v13,
            251,
            16,
            (__int64)&v23);
          v14[0] = L"ScenarioInstanceId";
          v14[1] = 18LL;
          JsonBuilder::AddValue(
            (unsigned int)v25,
            (unsigned int)&v21,
            0,
            (unsigned int)v26,
            (__int64)v14,
            251,
            16,
            (__int64)a3);
          *(_QWORD *)v15 = L"StopRequestScenarioId";
          v16 = 21LL;
          JsonBuilder::AddValue(
            (unsigned int)v25,
            (unsigned int)&v22,
            0,
            (unsigned int)v26,
            (__int64)v15,
            251,
            16,
            (__int64)a2);
          v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                 (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
                 1);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              365LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        }
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            367LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v8);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x174,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}
