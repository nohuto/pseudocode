/*
 * XREFs of ??$save_async@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_save_options@1@@Z @ 0x1800DFA00
 * Callers:
 *     ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E98A0 (-SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@@Z @ 0x1800DFA1C (--$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$task@Vcloud_store.c)
 */

__int64 __fastcall wil::cloud_store::save_async<Windows::Data::LunarCalendar>(struct wil::cloud_store *a1, __int64 a2)
{
  wil::cloud_store::save_async_internal<Windows::Data::LunarCalendar>(a1);
  return a2;
}
