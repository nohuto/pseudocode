/*
 * XREFs of ?GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6400
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x1801C6028 (-GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemOemHeaderNoLogo::GetValueString(
        SystemSettings::DataModel::CPCSystemOemHeaderNoLogo *this,
        HSTRING *a2)
{
  const WCHAR *Info; // rax
  HSTRING *v4; // r8

  Info = (const WCHAR *)SystemSettings::DataModel::COemInfo::GetInfo(this, 1);
  return SystemSettings::DataModel::WindowsCreateString(Info, (unsigned __int16 *)a2, v4);
}
