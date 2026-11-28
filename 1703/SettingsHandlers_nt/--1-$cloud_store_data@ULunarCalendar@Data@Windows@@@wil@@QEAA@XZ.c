/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800E3C90
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____::_1_::dtor$0 @ 0x1800DA95F (_wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____--_1_--dtor$0.c)
 *     _wil::cloud_store::call_load_Windows::Data::LunarCalendar__::_1_::dtor$3 @ 0x1800DCD3B (_wil--cloud_store--call_load_Windows--Data--LunarCalendar__--_1_--dtor$3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x1800DFF57 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 8);
}
