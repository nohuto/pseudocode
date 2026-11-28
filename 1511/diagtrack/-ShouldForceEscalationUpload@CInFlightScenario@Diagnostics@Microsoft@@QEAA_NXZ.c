/*
 * XREFs of ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D4500
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180086EA0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D0204 (-GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnos.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CInFlightScenario::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  JsonBuilder *v1; // rbx
  JsonValue *v2; // rcx
  bool Unchecked; // si
  std::_Ref_count_base *v4; // rbx
  void (__fastcall *v5)(std::_Ref_count_base *); // rdi
  __int64 v7; // [rsp+30h] [rbp-11h] BYREF
  std::_Ref_count_base *v8; // [rsp+38h] [rbp-9h]
  __int128 v9; // [rsp+48h] [rbp+7h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp+17h] BYREF
  __int128 v11; // [rsp+68h] [rbp+27h] BYREF
  __int128 v12; // [rsp+78h] [rbp+37h] BYREF
  __int128 v13; // [rsp+88h] [rbp+47h] BYREF

  Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger((__int64)this, &v7);
  if ( !v7 )
    goto LABEL_6;
  v1 = (JsonBuilder *)(v7 + 8);
  v10[0] = L"data";
  v10[1] = 4LL;
  *(_QWORD *)&v9 = v7 + 8;
  DWORD2(v9) = 0;
  v13 = v9;
  JsonBuilder::find<>((JsonBuilder *)(v7 + 8), &v11, (__int64)&v13, (__int64)v10);
  if ( !DWORD2(v11) )
    goto LABEL_6;
  *(_QWORD *)&v9 = L"UTC_ForceEscalationUpload";
  *((_QWORD *)&v9 + 1) = 25LL;
  JsonBuilder::find<>(v1, &v12, (__int64)&v11, (__int64)&v9);
  if ( DWORD2(v12) && (v2 = (JsonValue *)(*(_QWORD *)v12 + 4LL * DWORD2(v12)), *((_BYTE *)v2 + 7) == 0xFB) )
    Unchecked = JsonImplementType<bool>::GetUnchecked(v2);
  else
LABEL_6:
    Unchecked = 0;
  if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = v8;
    v5 = **(void (__fastcall ***)(std::_Ref_count_base *))v8;
    if ( (char *)v5 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v8);
    }
    else if ( (char *)v5 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v8);
    }
    else
    {
      v5(v8);
    }
    std::_Ref_count_base::_Decwref(v4);
  }
  return Unchecked;
}
