/*
 * XREFs of ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800F8C80
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800EB37C (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8EBC (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SetupWorkItem::Execute(Microsoft::Diagnostics::SetupWorkItem *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  char v7; // [rsp+20h] [rbp-278h]
  char v8; // [rsp+28h] [rbp-270h]
  char v9; // [rsp+30h] [rbp-268h]
  unsigned int v10; // [rsp+40h] [rbp-258h] BYREF
  int v11[2]; // [rsp+48h] [rbp-250h] BYREF
  __int64 v12; // [rsp+50h] [rbp-248h]
  _BYTE v13[16]; // [rsp+58h] [rbp-240h] BYREF
  __int64 v14; // [rsp+68h] [rbp-230h]
  _BYTE v15[8]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v16[317]; // [rsp+78h] [rbp-220h] BYREF
  char v17; // [rsp+1B5h] [rbp-E3h]
  _BYTE v18[16]; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v14 = -2LL;
  try
  {
    v2 = Microsoft::Diagnostics::SetupWorkItem::ExecuteImpl(this);
    v10 = v2;
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2017128415 )
    {
      v9 = 1;
      v8 = 0;
      v7 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v15,
        L"SetupFailed_0",
        0x800000000000LL,
        0LL,
        v7,
        v8,
        v9);
      v17 |= 0x10u;
      *(_QWORD *)v11 = L"ScenarioId";
      v12 = 10LL;
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
      JsonBuilder::AddValue((unsigned int)v16, (unsigned int)v13, 0, (unsigned int)v18, (__int64)v11, 251, 16, v3);
      *(_QWORD *)v11 = L"ScenarioInstanceId";
      v12 = 18LL;
      JsonBuilder::AddValue(
        (unsigned int)v16,
        (unsigned int)v13,
        0,
        (unsigned int)v18,
        (__int64)v11,
        251,
        16,
        (__int64)&GUID_NULL);
      *(_QWORD *)v11 = L"ErrorCode";
      v12 = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v16,
        (unsigned int)v13,
        0,
        (unsigned int)v18,
        (__int64)v11,
        247,
        4,
        (__int64)&v10);
      v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
             1);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          39LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v4);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
      v2 = v10;
    }
    Microsoft::Diagnostics::WorkItem::MarkComplete(this, v2);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v5);
  }
  return result;
}
