/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18024BA50
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180253DF0 (-ReplaceAll@-$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUII.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::ISettingItem *,1>,SystemSettings::DataModel::ISettingItem *>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  int v6; // ebp
  unsigned int v7; // edi

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, *a3);
        if ( v6 < 0 )
          break;
        ++v7;
        ++a3;
        if ( v7 >= a2 )
          return (unsigned int)v6;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
    }
  }
  return (unsigned int)v6;
}
