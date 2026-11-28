/*
 * XREFs of ?ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801158DC
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180069AEC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E00 (-GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18016B370 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CScenarioInst::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::CScenarioInst *this)
{
  __int64 *v2; // rbx
  bool Unchecked; // r9
  __int64 v4; // r10
  _QWORD *v5; // r11
  __int64 v6; // rcx
  char v7; // bl
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+58h] [rbp-8h]
  unsigned __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 32) )
    return 1;
  Microsoft::Diagnostics::CScenarioInst::GetSourceTrigger((__int64)this, (__int64)&v11);
  if ( !v11 )
    goto LABEL_14;
  DWORD2(v8) = 0;
  v2 = (__int64 *)(v11 + 8);
  *(_QWORD *)&v8 = v11 + 8;
  v10 = v8;
  *(_QWORD *)&v9 = L"data";
  *((_QWORD *)&v9 + 1) = 4LL;
  JsonBuilder::find<>((__int64 *)(v11 + 8), &v8, (__int64)&v10, &v9);
  if ( !DWORD2(v8) )
    goto LABEL_14;
  *((_QWORD *)&v9 + 1) = 25LL;
  *(_QWORD *)&v9 = L"UTC_ForceEscalationUpload";
  JsonBuilder::find<>(v2, &v10, (__int64)&v8, &v9);
  if ( !DWORD2(v10) )
    goto LABEL_14;
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v10 + 4LL * DWORD2(v10), &v13)
    || v13 >= 0x100 )
  {
    v6 = *v5 + 4 * v4;
    if ( *(_BYTE *)(v6 + 7) != 0xF9 )
      goto LABEL_14;
    Unchecked = JsonImplementType<bool>::GetUnchecked(v6);
LABEL_12:
    if ( Unchecked )
      goto LABEL_13;
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  if ( !(_BYTE)v13 )
    goto LABEL_12;
LABEL_13:
  v7 = 1;
LABEL_15:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v7;
}
