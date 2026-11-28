/*
 * XREFs of ?DoGenericAsyncWork@CVPNSharingSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800AA170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800A6988 (-SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CVPNSharingSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CVPNSharingSetting *this)
{
  if ( (int)SetConnectionSharingOption(*((_BYTE *)this + 234), (const struct _GUID *)((char *)this + 216)) >= 0 )
    *((_BYTE *)this + 233) = *((_BYTE *)this + 234);
  (*(void (__fastcall **)(SystemSettings::DataModel::CVPNSharingSetting *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
}
