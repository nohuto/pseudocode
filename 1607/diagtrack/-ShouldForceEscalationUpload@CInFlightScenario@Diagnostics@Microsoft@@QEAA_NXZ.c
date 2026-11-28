/*
 * XREFs of ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C489C
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x18004EC18 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C4314 (-GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CInFlightScenario::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  __int64 *v2; // rbx
  bool Unchecked; // r9
  __int64 v4; // r10
  _QWORD *v5; // r11
  JsonValue *v6; // rcx
  char v7; // bl
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v13; // [rsp+58h] [rbp-8h]
  unsigned __int64 v14; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 32) )
    return 1;
  Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger((__int64)this, (__int64)&v12);
  if ( !v12 )
    goto LABEL_14;
  DWORD2(v8) = 0;
  v2 = (__int64 *)(v12 + 8);
  *(_QWORD *)&v8 = v12 + 8;
  v11 = v8;
  v9 = (const wchar_t *)L"data";
  v10 = 4LL;
  JsonBuilder::find<>((__int64 *)(v12 + 8), &v8, (__int64)&v11, (__int64)&v9);
  if ( !DWORD2(v8) )
    goto LABEL_14;
  v10 = 25LL;
  v9 = L"UTC_ForceEscalationUpload";
  JsonBuilder::find<>(v2, &v11, (__int64)&v8, (__int64)&v9);
  if ( !DWORD2(v11) )
    goto LABEL_14;
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v11 + 4LL * DWORD2(v11), &v14)
    || v14 >= 0x100 )
  {
    v6 = (JsonValue *)(*v5 + 4 * v4);
    if ( *((_BYTE *)v6 + 7) != 0xF9 )
      goto LABEL_14;
    Unchecked = JsonImplementType<bool>::GetUnchecked(v6);
LABEL_12:
    if ( Unchecked )
      goto LABEL_13;
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  if ( !(_BYTE)v14 )
    goto LABEL_12;
LABEL_13:
  v7 = 1;
LABEL_15:
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v7;
}
