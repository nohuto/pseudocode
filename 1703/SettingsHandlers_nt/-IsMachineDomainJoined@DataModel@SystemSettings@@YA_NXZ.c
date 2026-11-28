/*
 * XREFs of ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801C45E4
 * Callers:
 *     ?get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4C10 (-get_Description@CWorkAccessHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4E70 (-get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4ED0 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F30 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsMachineDomainJoined(SystemSettings::DataModel *this)
{
  bool v1; // bl
  PBYTE Buffer; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Buffer = 0LL;
  if ( !DsRoleGetPrimaryDomainInformation(0LL, DsRolePrimaryDomainInfoBasic, &Buffer) && Buffer )
    v1 = ((*(_DWORD *)Buffer - 1) & 0xFFFFFFFD) == 0;
  DsRoleFreeMemory(Buffer);
  return v1;
}
