/*
 * XREFs of ?_Destroy@?$_Ref_count_del@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180130D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_del<Microsoft::Diagnostics::ETWConsumer,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(a1);
}
