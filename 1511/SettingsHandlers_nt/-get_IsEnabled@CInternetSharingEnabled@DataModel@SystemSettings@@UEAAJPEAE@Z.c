/*
 * XREFs of ?get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C90
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180074D98 (-IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingEnabled::get_IsEnabled(
        SystemSettings::DataModel::CInternetSharingEnabled *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( !BYTE4(qword_1803A14DC) && !SystemSettings::DataModel::CInternetSharingSingleton::IsSharingDisabledByGp(this) )
    v2 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 0;
  *a2 = v2;
  return 0LL;
}
