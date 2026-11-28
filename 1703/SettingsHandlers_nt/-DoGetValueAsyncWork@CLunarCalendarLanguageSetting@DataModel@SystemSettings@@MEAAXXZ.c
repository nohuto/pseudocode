/*
 * XREFs of ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E65C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@@Z @ 0x1800DDEAC (--$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_data@ULunarCalendar@.c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E4AA4 (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  __int64 v2; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[32]; // [rsp+28h] [rbp-20h] BYREF

  v2 = wil::cloud_store::load<Windows::Data::LunarCalendar>((__int64)this + 256, (__int64)v3);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=((__int64)this + 296, v2);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
