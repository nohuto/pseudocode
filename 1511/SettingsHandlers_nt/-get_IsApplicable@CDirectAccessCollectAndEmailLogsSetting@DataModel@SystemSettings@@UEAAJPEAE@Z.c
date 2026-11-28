/*
 * XREFs of ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180069AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AD6EC (-IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        unsigned __int8 *a2)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 27) + 24LL))((char *)this + 216);
  *a2 = SystemSettings::DataModel::CDirectAccessListener::IsEmailEnabled((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  return 0LL;
}
