/*
 * XREFs of ?cloud_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800CF160
 * Callers:
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1800C773C (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1801CF814 (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1801CF984 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004C0AC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::cloud_store::cloud_cloud_store_load_options(char a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (a1 & 1) != 0;
  if ( (a1 & 4) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1096LL, (__int64)"internal\\sdk\\inc\\wil\\clouddata.h", a4);
      __debugbreak();
    }
    return (unsigned int)result | 2;
  }
  return result;
}
