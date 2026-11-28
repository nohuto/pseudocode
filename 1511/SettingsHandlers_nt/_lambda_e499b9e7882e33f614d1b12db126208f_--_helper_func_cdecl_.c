/*
 * XREFs of _lambda_e499b9e7882e33f614d1b12db126208f_::_helper_func_cdecl_ @ 0x1801A64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801A5900 (-_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z.c)
 */

char __fastcall lambda_e499b9e7882e33f614d1b12db126208f_::_helper_func_cdecl_(
        struct SystemSettings::DataModel::CRadioInstance *a1,
        _BYTE *a2)
{
  unsigned __int8 v3; // si

  v3 = *a2 != 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)a1 + 256LL))(a1) != v3 )
    SystemSettings::DataModel::CRadioInstance::_SetValue((__int64)a1, v3, 1);
  return 1;
}
