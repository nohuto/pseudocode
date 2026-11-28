/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180130D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_del<Microsoft::Diagnostics::ETWConsumer,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)((unsigned int)__std_type_info_compare(a2 + 8, &qword_18026D428) == 0);
}
