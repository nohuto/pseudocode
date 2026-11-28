/*
 * XREFs of ?IsWorkstationDomainLicenseBitEnabled@DataModel@SystemSettings@@YA_NK@Z @ 0x1801C4690
 * Callers:
 *     ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4E70 (-get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4ED0 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F30 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsWorkstationDomainLicenseBitEnabled(SystemSettings::DataModel *this)
{
  int v1; // edi
  char v2; // bl
  DWORD pdwValue; // [rsp+38h] [rbp+10h] BYREF

  v1 = (int)this;
  v2 = 0;
  if ( SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue) >= 0 && (v1 & pdwValue) != 0 )
    return (((v1 & pdwValue) - 1LL) & v1 & pdwValue) == 0;
  return v2;
}
