/*
 * XREFs of ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D62FC
 * Callers:
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AW4EscalationUploadAction@@AEBVScenarioInst@23@@Z @ 0x1800EB25C (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AW4EscalationUpload.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800B00D4 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180157AF0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v2; // rbx
  char Unchecked; // r9
  __int64 v4; // r10
  _QWORD *v5; // r11
  char v6; // bl
  __int128 v7; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h]
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+58h] [rbp-8h]
  unsigned __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 32) )
    return 1;
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
    &v11,
    (__int64 *)(*((_QWORD *)this + 5) + 136LL));
  if ( !v11 )
    goto LABEL_14;
  DWORD2(v7) = 0;
  v2 = v11 + 8;
  v8 = (const wchar_t *)L"data";
  *(_QWORD *)&v7 = v11 + 8;
  v10 = v7;
  v9 = 4LL;
  JsonBuilder::find<>(v11 + 8, &v7, (__int64)&v10, (__int64)&v8);
  if ( !DWORD2(v7) )
    goto LABEL_14;
  v9 = 25LL;
  v8 = L"UTC_ForceEscalationUpload";
  JsonBuilder::find<>(v2, &v10, (__int64)&v7, (__int64)&v8);
  if ( !DWORD2(v10) )
    goto LABEL_14;
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v10 + 4LL * DWORD2(v10), &v13)
    || v13 >= 0x100 )
  {
    if ( *(_BYTE *)(*v5 + 4 * v4 + 7) != 0xF9 )
      goto LABEL_14;
    Unchecked = JsonImplementType<bool>::GetUnchecked();
LABEL_12:
    if ( Unchecked )
      goto LABEL_13;
LABEL_14:
    v6 = 0;
    goto LABEL_15;
  }
  if ( !(_BYTE)v13 )
    goto LABEL_12;
LABEL_13:
  v6 = 1;
LABEL_15:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v6;
}
