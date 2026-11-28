/*
 * XREFs of ?get_IsApplicable@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078B30
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?_Initialize@CInternetSharingConnectionInfo@DataModel@SystemSettings@@AEAAJXZ @ 0x180078044 (-_Initialize@CInternetSharingConnectionInfo@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingConnectionInfo *this,
        bool *a2)
{
  bool v3; // bl

  SystemSettings::DataModel::CInternetSharingConnectionInfo::_Initialize((SystemSettings::DataModel::CInternetSharingConnectionInfo *)((char *)this - 32));
  v3 = 0;
  if ( BYTE5(qword_1803A14DC) )
    v3 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 0;
  *a2 = v3;
  return 0LL;
}
