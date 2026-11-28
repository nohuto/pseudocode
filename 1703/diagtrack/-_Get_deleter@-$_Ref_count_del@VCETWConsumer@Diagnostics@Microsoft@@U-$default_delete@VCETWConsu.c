/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18015D6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_del<Microsoft::Diagnostics::CETWConsumer,std::default_delete<Microsoft::Diagnostics::CETWConsumer>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = __std_type_info_compare(a2 + 8, &qword_18024B0D8);
  v4 = 0LL;
  if ( !v3 )
    return a1 + 16;
  return v4;
}
