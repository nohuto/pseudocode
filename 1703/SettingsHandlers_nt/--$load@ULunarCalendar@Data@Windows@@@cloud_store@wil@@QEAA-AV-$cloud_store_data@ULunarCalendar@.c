/*
 * XREFs of ??$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@@Z @ 0x1800DDEAC
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E65C0 (-DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DDEC8 (--$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunar.c)
 */

__int64 __fastcall wil::cloud_store::load<Windows::Data::LunarCalendar>(__int64 a1, __int64 a2)
{
  wil::cloud_store::load_internal<Windows::Data::LunarCalendar>(a1);
  return a2;
}
