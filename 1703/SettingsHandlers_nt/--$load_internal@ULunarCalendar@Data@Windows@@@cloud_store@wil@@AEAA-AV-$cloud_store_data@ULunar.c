/*
 * XREFs of ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DDEC8
 * Callers:
 *     ??$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@@Z @ 0x1800DDEAC (--$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_data@ULunarCalendar@.c)
 * Callees:
 *     wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800DA8A4 (wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___.c)
 */

__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::LunarCalendar>(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v5[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+48h] [rbp-28h]
  struct DiagnosticsInfo v9[3]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v10; // [rsp+68h] [rbp-8h]
  struct DiagnosticsInfo retaddr; // [rsp+78h] [rbp+8h]

  v5[2] = 0;
  v6 = 0LL;
  *((_QWORD *)&v7 + 1) = v5;
  *(_QWORD *)&v7 = a1;
  v8 = &v6;
  v9[0] = retaddr;
  v9[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v9[2] = (struct DiagnosticsInfo)"Load";
  v10 = 700;
  v5[0] = 2;
  wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___(a2, v9, a3, &v7);
  return a2;
}
