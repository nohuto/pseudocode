/*
 * XREFs of ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x18019D3D8
 * Callers:
 *     ?GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019D4F0 (-GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019D670 (-GetValueString@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019D7F0 (-GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019DF30 (-Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019F070 (-get_Description@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPCSystemNoOemHeader@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18019F1F0 (-get_IsApplicable@CPCSystemNoOemHeader@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18019F380 (-get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18019F520 (-get_IsApplicable@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18019F6B0 (-get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18019E7E4 (-_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 */

LPCWSTR __fastcall SystemSettings::DataModel::COemInfo::GetInfo(SystemSettings::DataModel::COemInfo *a1, int a2)
{
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx

  SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(a1);
  if ( !a2 )
    return (LPCWSTR)qword_1803A6FB8;
  v3 = a2 - 1;
  if ( !v3 )
    return (LPCWSTR)qword_1803A7018;
  v4 = v3 - 1;
  if ( !v4 )
    return (LPCWSTR)qword_1803A6FD0;
  v5 = v4 - 1;
  if ( !v5 )
    return (LPCWSTR)qword_1803A6FE8;
  v6 = v5 - 1;
  if ( !v6 )
    return (LPCWSTR)qword_1803A7000;
  if ( v6 == 1 )
    return lpSrc;
  return 0LL;
}
