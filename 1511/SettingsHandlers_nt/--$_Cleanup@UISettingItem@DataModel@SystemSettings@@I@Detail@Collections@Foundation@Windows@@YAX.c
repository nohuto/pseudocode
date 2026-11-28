/*
 * XREFs of ??$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUISettingItem@DataModel@SystemSettings@@I@Z @ 0x18024B8F4
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x18001F304 (--$_IteratorGetMany@U-$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x18024B954 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Fou.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::ISettingItem,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rbp
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
