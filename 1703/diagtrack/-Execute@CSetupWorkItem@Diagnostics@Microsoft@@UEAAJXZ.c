/*
 * XREFs of ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18012F420
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012F640 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18012FBE4 (-MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::Execute(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  unsigned int v2; // ebx
  char *Src; // rax
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v8; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-1B8h]
  __int128 v10; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-1A0h]
  _BYTE v12[8]; // [rsp+70h] [rbp-198h] BYREF
  int v13[66]; // [rsp+78h] [rbp-190h] BYREF
  int v14[28]; // [rsp+180h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v11 = -2LL;
  try
  {
    v2 = Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(this);
    v7 = v2;
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2017128415 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (__int64)v12,
        L"SetupFailed_0",
        0x800000000000LL);
      v8 = (__int64)L"ScenarioId";
      v9 = 10LL;
      JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xFBu, 0x10u, (char *)this + 8);
      Src = (char *)&GUID_NULL;
      if ( *((_QWORD *)this + 3) )
        Src = (char *)*((_QWORD *)this + 3);
      v8 = (__int64)L"ScenarioInstanceId";
      v9 = 18LL;
      JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xFBu, 0x10u, Src);
      v8 = (__int64)L"ErrorCode";
      v9 = 9LL;
      JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF7u, 4u, (char *)&v7);
      v4 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v12,
             1);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v4);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v12);
      v2 = v7;
    }
    Microsoft::Diagnostics::CWorkItem::MarkComplete(this, v2);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v5);
  }
  return result;
}
