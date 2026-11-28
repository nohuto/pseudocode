/*
 * XREFs of ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801CD65C
 * Callers:
 *     ?GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CDA10 (-GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CDB90 (-GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CE4A0 (-Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801CF4D0 (-get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801CF660 (-get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CED10 (-_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void *__fastcall SystemSettings::DataModel::COemInfo::GetInfo(SystemSettings::DataModel::COemInfo *a1, int a2)
{
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx

  SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(a1);
  if ( !a2 )
    return qword_180457F78;
  v3 = a2 - 1;
  if ( !v3 )
    return qword_180457FD8;
  v4 = v3 - 1;
  if ( !v4 )
    return qword_180457F90;
  v5 = v4 - 1;
  if ( !v5 )
    return qword_180457FA8;
  if ( v5 == 1 )
    return qword_180457FC0;
  return 0LL;
}
