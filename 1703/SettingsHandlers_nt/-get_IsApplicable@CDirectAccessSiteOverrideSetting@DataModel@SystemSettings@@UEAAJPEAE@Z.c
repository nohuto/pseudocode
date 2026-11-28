/*
 * XREFs of ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ACEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800ACD6C (-_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800ACD88 (-_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B91C8 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *v2; // rdi
  unsigned __int8 IsCurrentSiteAvailable; // bl

  v2 = (SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 200);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
  IsCurrentSiteAvailable = 0;
  *a2 = 0;
  if ( SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsRemote(v2) )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( dword_180404A90 == 2 )
      IsCurrentSiteAvailable = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(v2);
    *a2 = IsCurrentSiteAvailable;
  }
  return 0LL;
}
