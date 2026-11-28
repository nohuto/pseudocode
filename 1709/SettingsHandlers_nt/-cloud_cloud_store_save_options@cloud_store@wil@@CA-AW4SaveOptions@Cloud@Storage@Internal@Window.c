/*
 * XREFs of ?cloud_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800CF19C
 * Callers:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1800C78AC (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFAF4 (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFD2C (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004C0AC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::cloud_cloud_store_save_options(char a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a1 & 7) != 0 && (((a1 & 7) - 1LL) & a1 & 7) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1107LL, (__int64)"internal\\sdk\\inc\\wil\\clouddata.h", a4);
    __debugbreak();
  }
  result = 1LL;
  if ( (a1 & 1) == 0 )
  {
    result = 2LL;
    if ( (a1 & 2) == 0 )
    {
      result = 0LL;
      if ( (a1 & 4) != 0 )
        return 4LL;
    }
  }
  return result;
}
