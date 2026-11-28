/*
 * XREFs of ?_Destroy@?$_Ref_count_del@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18015D6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_del<Microsoft::Diagnostics::CETWConsumer,std::default_delete<Microsoft::Diagnostics::CETWConsumer>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
           a1,
           *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16));
}
