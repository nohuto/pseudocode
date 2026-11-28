/*
 * XREFs of ?get_IsApplicable@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C20
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSetup::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( BYTE5(qword_1803A14DC) )
    v2 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 0;
  *a2 = v2;
  return 0LL;
}
