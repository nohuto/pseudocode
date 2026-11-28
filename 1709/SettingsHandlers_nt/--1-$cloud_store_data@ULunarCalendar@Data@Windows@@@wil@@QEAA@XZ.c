/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800C9A08
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____::_1_::dtor$0 @ 0x1800C6A48 (_wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974____--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x1800C863C (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     __lambda_79018945e9ca2c75c5c3c1b592ac7477_::operator()_::_1_::dtor$2 @ 0x1800CA40E (__lambda_79018945e9ca2c75c5c3c1b592ac7477_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a1 + 8));
}
