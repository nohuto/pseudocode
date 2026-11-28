/*
 * XREFs of ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011A0F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180118234 (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StopSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // edi
  int v9; // eax
  char v10; // [rsp+20h] [rbp-2B8h]
  char v11; // [rsp+28h] [rbp-2B0h]
  __int128 v12; // [rsp+48h] [rbp-290h]
  int v13[2]; // [rsp+60h] [rbp-278h] BYREF
  __int64 v14; // [rsp+68h] [rbp-270h]
  __int128 v15; // [rsp+70h] [rbp-268h] BYREF
  int v16; // [rsp+80h] [rbp-258h]
  __int64 v17; // [rsp+90h] [rbp-248h]
  char v18; // [rsp+98h] [rbp-240h] BYREF
  _BYTE v19[8]; // [rsp+B0h] [rbp-228h] BYREF
  char v20; // [rsp+B8h] [rbp-220h] BYREF
  char v21; // [rsp+2B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 544) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xCD,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v7 )
        v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v7 )
      {
        LODWORD(v12) = 1;
        HIDWORD(v12) = 0;
        *(_QWORD *)((char *)&v12 + 4) = 0x100000000LL;
        v15 = v12;
        v16 = 1;
        v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, __int128 *))(*(_QWORD *)this + 152LL))(
               this,
               &v15);
        if ( v8 >= 0 )
        {
          v11 = 0;
          v10 = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v19,
            L"MiniSlot_MiniSlotStopped_0",
            0x400000000000LL,
            0LL,
            v10,
            v11);
          *(_QWORD *)v13 = L"ScenarioId";
          v14 = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)&v20,
            (unsigned int)&v18,
            0,
            (unsigned int)&v21,
            (__int64)v13,
            251,
            16,
            (__int64)a2);
          v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                 (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
                 1);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              217LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
              (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
        }
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            219LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(*((_DWORD *)this + 138));
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           a4);
  }
  return result;
}
