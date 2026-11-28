/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CLockScreenPreview@Personalization@4@UEAAXK@Z @ 0x180164870
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CLockScreenPreview_Personalization_4_UEAAXK_Z(
        __int64 a1,
        int a2)
{
  RTL_SRWLOCK *v2; // rdi

  if ( a2 == 18 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 184);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 184) + 168LL))(a1 - 184, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
