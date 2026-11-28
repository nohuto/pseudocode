/*
 * XREFs of ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800CAE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800C6988 (wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___.c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA1AC (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        __int64 a2,
        __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-50h]
  struct DiagnosticsInfo v6[3]; // [rsp+38h] [rbp-48h] BYREF
  __int16 v7; // [rsp+50h] [rbp-30h]
  _BYTE v8[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v9[4]; // [rsp+60h] [rbp-20h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  int v11; // [rsp+90h] [rbp+10h] BYREF
  __int64 v12; // [rsp+98h] [rbp+18h] BYREF

  v12 = 0LL;
  *(_QWORD *)&v4 = (char *)this + 272;
  v11 = 2;
  *((_QWORD *)&v4 + 1) = &v11;
  v5 = &v12;
  v6[0] = retaddr;
  v6[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v6[2] = (struct DiagnosticsInfo)"Load";
  v7 = 784;
  wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___((__int64)v8, v6, a3, &v4);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=((__int64)this + 312, (__int64)v8);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
