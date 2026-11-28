/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x1800CC100
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x18008B200 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

__int64 __fastcall std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::_Get_deleter(
        __int64 a1,
        const struct type_info *a2)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = __crtTypeinfoOperatorEquality_Stub(
         a2,
         (const struct type_info *)&std::default_delete<Microsoft::Diagnostics::CScenarioStateModel> `RTTI Type Descriptor');
  v4 = 0LL;
  if ( v3 )
    return a1 + 24;
  return v4;
}
